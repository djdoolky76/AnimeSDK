#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxDirBoneSet; }
namespace Mdb { class FMdbCtxFloatCurve; }

#define MDB_FMDBCTXCOLWITHSCENE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84F4B60)
#define MDB_FMDBCTXCOLWITHSCENE_ISCHANGED_ENVCOL_OFFSET UNITYSDK_OFFSET(0x84F4E80)
#define MDB_FMDBCTXCOLWITHSCENE_ISCHANGED_PROPSCOL_OFFSET UNITYSDK_OFFSET(0x84F4B00)
#define MDB_FMDBCTXCOLWITHSCENE__CTOR_OFFSET UNITYSDK_OFFSET(0x84F4C40)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxColWithScene_TypeDefinitionIndex = 46854;

	class FMdbCtxColWithScene : public ::System::Object
	{
	public:
		::System::Single MdbColWithSceneStrength; // 0x10
		::System::Byte _padding0[0x4];
		::Mdb::FMdbCtxDirBoneSet* MdbDirBoneSet; // 0x18
		::System::Int32 MdbPropsCol_NumIters; // 0x20
		::System::Int32 MdbPropsPost_NumIters; // 0x24
		::Mdb::FMdbCtxFloatCurve* MdbPropsPost_StiffnessCurve; // 0x28
		::System::Boolean MdbColWithWall; // 0x30
		::System::Byte _padding1[0x3];
		::System::Int32 MdbEnvCol_NumIters; // 0x34
		::System::Int32 MdbEnvPost_NumIters; // 0x38
		::System::Byte _padding2[0x4];
		::Mdb::FMdbCtxFloatCurve* MdbEnvPost_StiffnessCurve; // 0x40
		::System::Single MdbWeakStiffnessExponent; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLWITHSCENE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsChanged_PropsCol()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLWITHSCENE_ISCHANGED_PROPSCOL_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxColWithScene* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxColWithScene*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLWITHSCENE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Boolean IsChanged_EnvCol()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLWITHSCENE_ISCHANGED_ENVCOL_OFFSET))(this);
		}
	};
}
