#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxAnimNameHash; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXTRANSITESTATE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83926E0)
#define MDB_FMDBCTXTRANSITESTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x836B2B0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxTransiteState_TypeDefinitionIndex = 45878;

	class FMdbCtxTransiteState : public ::System::Object
	{
	public:
		::System::Int32 MdbLayerIndex; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxAnimNameHash*>* MdbAnimNameHashs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTRANSITESTATE__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxTransiteState* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxTransiteState*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTRANSITESTATE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
