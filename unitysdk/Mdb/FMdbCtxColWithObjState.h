#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbDefines_MDB_CalcDirFuncType.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxFloatCurve; }

#define MDB_FMDBCTXCOLWITHOBJSTATE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84ADDC0)
#define MDB_FMDBCTXCOLWITHOBJSTATE_ISCHANGED_CTXCOLWITHENV_OFFSET UNITYSDK_OFFSET(0x84ADBC0)
#define MDB_FMDBCTXCOLWITHOBJSTATE_ISCHANGED_CTXCOLWITHPROPS_OFFSET UNITYSDK_OFFSET(0x84ADC60)
#define MDB_FMDBCTXCOLWITHOBJSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x84ADA50)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxColWithObjState_TypeDefinitionIndex = 46663;

	class FMdbCtxColWithObjState : public ::System::Object
	{
	public:
		::System::Single MdbColWithSceneStrength; // 0x10
		::Mdb::MdbDefines_MDB_CalcDirFuncType MdbCalcDirFuncType; // 0x14
		::System::Single MdbAdjustUpDirRate; // 0x18
		::System::Single MdbAdjustSideDirRate; // 0x1C
		::System::Single MdbColUpBndSize; // 0x20
		::System::Single MdbColSideBndSize; // 0x24
		::Mdb::FMdbCtxFloatCurve* MdbPropsPost_StiffnessCurve; // 0x28
		::System::Boolean MdbColWithWall; // 0x30
		::System::Byte _padding0[0x7];
		::Mdb::FMdbCtxFloatCurve* MdbEnvPost_StiffnessCurve; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLWITHOBJSTATE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsChanged_CtxColWithEnv()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLWITHOBJSTATE_ISCHANGED_CTXCOLWITHENV_OFFSET))(this);
		}

		::System::Boolean IsChanged_CtxColWithProps()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLWITHOBJSTATE_ISCHANGED_CTXCOLWITHPROPS_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxColWithObjState* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxColWithObjState*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLWITHOBJSTATE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
