#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace System { class String; }

#define MDB_FMDBCTXVIRTBONE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8557400)
#define MDB_FMDBCTXVIRTBONE_ISVALID_VIRTBONE_OFFSET UNITYSDK_OFFSET(0x85573B0)
#define MDB_FMDBCTXVIRTBONE__CTOR_OFFSET UNITYSDK_OFFSET(0x85573E0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxVirtBone_TypeDefinitionIndex = 47126;

	class FMdbCtxVirtBone : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::String* MdbBoneName_A; // 0x10
		::System::String* MdbBoneName_B; // 0x18
		::System::Int32 MdbBoneIndex_A; // 0x20
		::System::Int32 MdbBoneIndex_B; // 0x24
		::System::Int32 MdbChainIndex_A; // 0x28
		::System::Int32 MdbChainIndex_B; // 0x2C
		::System::Int32 MdbCPIndex_A; // 0x30
		::System::Int32 MdbCPIndex_B; // 0x34
		::System::Single MdbRestVirtBoneLength; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVIRTBONE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsValid_VirtBone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVIRTBONE_ISVALID_VIRTBONE_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxVirtBone* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxVirtBone*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVIRTBONE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
