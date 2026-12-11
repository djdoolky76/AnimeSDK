#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxHuman; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS682_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8315790)
#define MDB_MDBDEFINES___C__DISPLAYCLASS682_0__MDB_LOAD_MDBASSET_HUMAN_BUFFER_B__0_OFFSET UNITYSDK_OFFSET(0x835AB50)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass682_0_TypeDefinitionIndex = 45740;

	class MdbDefines___c__DisplayClass682_0 : public ::System::Object
	{
	public:
		::Mdb::UMdbCtxHuman* CtxHuman; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS682_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbAsset_human_Buffer_b__0(::System::String* AF2EC463DA669459)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS682_0__MDB_LOAD_MDBASSET_HUMAN_BUFFER_B__0_OFFSET))(this, AF2EC463DA669459);
		}
	};
}
