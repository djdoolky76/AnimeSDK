#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxFloatCurve; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXCSTSETSTATE_CLEAR_CTXCSTSTATE_OFFSET UNITYSDK_OFFSET(0x82F4150)
#define MDB_FMDBCTXCSTSETSTATE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x82F3F10)
#define MDB_FMDBCTXCSTSETSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x82F40E0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxCstSetState_TypeDefinitionIndex = 45630;

	class FMdbCtxCstSetState : public ::System::Object
	{
	public:
		::Mdb::FMdbCtxFloatCurve* MdbEditor_Stiffness; // 0x10
		::System::Collections::Generic::List_1<::System::Single>* MdbCtxStiffnessSet; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCSTSETSTATE__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxCstSetState* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxCstSetState*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCSTSETSTATE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Clear_CtxCstState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCSTSETSTATE_CLEAR_CTXCSTSTATE_OFFSET))(this);
		}
	};
}
