#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"
#include "unitysdk/Mdb/MdbDefines_MDB_MasterBoneType.h"

namespace Mdb { class FMdbCtxMasterBone; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXMASTERBONESET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x846CAA0)
#define MDB_FMDBCTXMASTERBONESET__CTOR_OFFSET UNITYSDK_OFFSET(0x846CA00)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxMasterBoneSet_TypeDefinitionIndex = 46520;

	class FMdbCtxMasterBoneSet : public ::Mdb::FMdbBaseObject
	{
	public:
		::Mdb::MdbDefines_MDB_MasterBoneType MdbMasterBoneType; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxMasterBone*>* MdbMasterBones; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXMASTERBONESET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxMasterBoneSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxMasterBoneSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXMASTERBONESET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
