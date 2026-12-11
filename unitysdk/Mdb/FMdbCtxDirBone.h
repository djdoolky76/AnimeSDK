#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace System { class String; }

#define MDB_FMDBCTXDIRBONE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x854F260)
#define MDB_FMDBCTXDIRBONE_INIT_DIRBONE_OFFSET UNITYSDK_OFFSET(0x854F250)
#define MDB_FMDBCTXDIRBONE_ISVALID_DIRBONE_OFFSET UNITYSDK_OFFSET(0x854F230)
#define MDB_FMDBCTXDIRBONE__CTOR_OFFSET UNITYSDK_OFFSET(0x854F290)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxDirBone_TypeDefinitionIndex = 47115;

	class FMdbCtxDirBone : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::String* MdbDirBoneName_Major; // 0x10
		::System::String* MdbDirBoneName_Child; // 0x18
		::System::Int32 MdbDirBoneIndex_Major; // 0x20
		::System::Int32 MdbDirBoneIndex_Child; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXDIRBONE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsValid_DirBone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXDIRBONE_ISVALID_DIRBONE_OFFSET))(this);
		}

		::System::Void Init_DirBone(::System::String* E403F0BD5D359424, ::System::String* B7841E434ED7C986)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXDIRBONE_INIT_DIRBONE_OFFSET))(this, E403F0BD5D359424, B7841E434ED7C986);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxDirBone* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxDirBone*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXDIRBONE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
