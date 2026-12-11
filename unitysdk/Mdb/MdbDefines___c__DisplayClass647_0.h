#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbDefines_MDB_SkeSpace.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbSkeleton; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS647_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8343BC0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS647_0__MDB_LOADDATA_MDBSKELETON_B__0_OFFSET UNITYSDK_OFFSET(0x834E5F0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass647_0_TypeDefinitionIndex = 45697;

	class MdbDefines___c__DisplayClass647_0 : public ::System::Object
	{
	public:
		::Mdb::UMdbSkeleton* Skeleton; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18
		::System::Int32 NumBones; // 0x20
		::System::Int32 ExtractMotion_BoneIndex; // 0x24
		::Mdb::MdbDefines_MDB_SkeSpace SkeSpace; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS647_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_LoadData_MdbSkeleton_b__0(::System::String* EB39B04460ADD69F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS647_0__MDB_LOADDATA_MDBSKELETON_B__0_OFFSET))(this, EB39B04460ADD69F);
		}
	};
}
