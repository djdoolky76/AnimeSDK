#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbDefines_MDB_VirtTailType.h"
#include "unitysdk/Mdb/MdbVec3.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxVirtTail; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXVIRTTAILSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8393350)
#define MDB_FMDBCTXVIRTTAILSET_GET_VIRTTAILS_OFFSET UNITYSDK_OFFSET(0x83937E0)
#define MDB_FMDBCTXVIRTTAILSET__CTOR_OFFSET UNITYSDK_OFFSET(0x8393800)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxVirtTailSet_TypeDefinitionIndex = 45884;

	class FMdbCtxVirtTailSet : public ::System::Object
	{
	public:
		::Mdb::MdbDefines_MDB_VirtTailType MdbVirtTailType; // 0x10
		::System::Int32 MdbDccNumParticles; // 0x14
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxVirtTail*>* MdbDccVirtTails; // 0x18
		::System::Single MdbEndRescaleRate; // 0x20
		::Mdb::MdbVec3 MdbEndOffset; // 0x24
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxVirtTail*>* MdbDummyVirtTails; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVIRTTAILSET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxVirtTailSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxVirtTailSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVIRTTAILSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Collections::Generic::List_1<::Mdb::FMdbCtxVirtTail*>* Get_VirtTails()
		{
			return ((::System::Collections::Generic::List_1<::Mdb::FMdbCtxVirtTail*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVIRTTAILSET_GET_VIRTTAILS_OFFSET))(this);
		}
	};
}
