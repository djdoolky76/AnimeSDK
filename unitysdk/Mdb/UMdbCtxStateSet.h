#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/UMdbCtxAsset.h"

namespace Mdb { class FMdbCtxState; }
namespace Mdb { class UMdbCtxCloth; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_UMDBCTXSTATESET_CLEAR_MDBCTXSTATESET_OFFSET UNITYSDK_OFFSET(0x84A3E50)
#define MDB_UMDBCTXSTATESET_DEEPCOPY_MDBCTXSTATESET_OFFSET UNITYSDK_OFFSET(0x84A3E40)
#define MDB_UMDBCTXSTATESET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x849F660)
#define MDB_UMDBCTXSTATESET_ISCHANGED_STATESET_OFFSET UNITYSDK_OFFSET(0x84A0BF0)
#define MDB_UMDBCTXSTATESET_RESCALE_MDBCTXSTATESET_BYUNIT_OFFSET UNITYSDK_OFFSET(0x84A3DA0)
#define MDB_UMDBCTXSTATESET_SET_MDBCTXSTATESET_AVATARINDEX_OFFSET UNITYSDK_OFFSET(0x849F650)
#define MDB_UMDBCTXSTATESET_VALIDATE_MDBCTXSTATESET_OFFSET UNITYSDK_OFFSET(0x84A0C20)
#define MDB_UMDBCTXSTATESET__CTOR_OFFSET UNITYSDK_OFFSET(0x849F5B0)

namespace Mdb
{
	inline static constexpr unsigned int UMdbCtxStateSet_TypeDefinitionIndex = 46619;

	class UMdbCtxStateSet : public ::Mdb::UMdbCtxAsset
	{
	public:
		::System::Int32 MdbStateSetId; // 0x20
		::System::Int32 MdbAvatarStateSetIndex; // 0x24
		::System::Int32 MdbInitStateIndex; // 0x28
		::System::Single MdbTransiteClothSeconds; // 0x2C
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxState*>* MdbStates; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXSTATESET__CTOR_OFFSET))(this);
		}

		::System::Void Set_MdbCtxStateSet_AvatarIndex(::System::Int32 EC2DD5E278FD758D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBCTXSTATESET_SET_MDBCTXSTATESET_AVATARINDEX_OFFSET))(this, EC2DD5E278FD758D);
		}

		::System::Void DeepCopy(::Mdb::UMdbCtxStateSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxStateSet*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXSTATESET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Boolean IsChanged_StateSet()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXSTATESET_ISCHANGED_STATESET_OFFSET))(this);
		}

		::System::Void Validate_MdbCtxStateSet(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXSTATESET_VALIDATE_MDBCTXSTATESET_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void Rescale_MdbCtxStateSet_ByUnit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXSTATESET_RESCALE_MDBCTXSTATESET_BYUNIT_OFFSET))(this);
		}

		::System::Void DeepCopy_MdbCtxStateSet(::Mdb::UMdbCtxStateSet* E281D16E2C553715)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxStateSet*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXSTATESET_DEEPCOPY_MDBCTXSTATESET_OFFSET))(this, E281D16E2C553715);
		}

		::System::Void Clear_MdbCtxStateSet()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXSTATESET_CLEAR_MDBCTXSTATESET_OFFSET))(this);
		}
	};
}
