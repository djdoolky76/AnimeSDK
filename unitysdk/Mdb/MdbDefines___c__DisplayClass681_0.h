#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxHuman; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS681_0__CTOR_OFFSET UNITYSDK_OFFSET(0x832FC00)
#define MDB_MDBDEFINES___C__DISPLAYCLASS681_0__MDB_LOAD_MDBASSET_HUMAN_B__0_OFFSET UNITYSDK_OFFSET(0x835AAD0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass681_0_TypeDefinitionIndex = 45739;

	class MdbDefines___c__DisplayClass681_0 : public ::System::Object
	{
	public:
		::Mdb::UMdbCtxHuman* CtxHuman; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS681_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbAsset_human_b__0(::System::String* AF2EC463DA669459)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS681_0__MDB_LOAD_MDBASSET_HUMAN_B__0_OFFSET))(this, AF2EC463DA669459);
		}
	};
}
