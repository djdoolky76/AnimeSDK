#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxHuman; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS680_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8317100)
#define MDB_MDBDEFINES___C__DISPLAYCLASS680_0__MDB_LOADDATA_MDBASSET_HUMAN_B__0_OFFSET UNITYSDK_OFFSET(0x835A830)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass680_0_TypeDefinitionIndex = 45738;

	class MdbDefines___c__DisplayClass680_0 : public ::System::Object
	{
	public:
		::Mdb::UMdbCtxHuman* CtxHuman; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS680_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_LoadData_MdbAsset_human_b__0(::System::String* AF2EC463DA669459)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS680_0__MDB_LOADDATA_MDBASSET_HUMAN_B__0_OFFSET))(this, AF2EC463DA669459);
		}
	};
}
