#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace Mdb { class FMdbCtxAnimBoneState; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXANIMGROUPSTATE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83924F0)
#define MDB_FMDBCTXANIMGROUPSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x836CD80)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxAnimGroupState_TypeDefinitionIndex = 45877;

	class FMdbCtxAnimGroupState : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Single MdbAnimSeconds; // 0x10
		::System::Single MdbAnimStrength; // 0x14
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxAnimBoneState*>* MdbAnimBoneStates; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANIMGROUPSTATE__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxAnimGroupState* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxAnimGroupState*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANIMGROUPSTATE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
