#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxColPreset; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS677_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8331730)
#define MDB_MDBDEFINES___C__DISPLAYCLASS677_0__MDB_LOAD_MDBASSET_COLPRESET_B__0_OFFSET UNITYSDK_OFFSET(0x835A730)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass677_0_TypeDefinitionIndex = 45736;

	class MdbDefines___c__DisplayClass677_0 : public ::System::Object
	{
	public:
		::Mdb::MdbIoTxt* IoTxt; // 0x10
		::Mdb::UMdbCtxColPreset* CtxColPreset; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS677_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbAsset_colpreset_b__0(::System::String* EB3D9A0906F63D8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS677_0__MDB_LOAD_MDBASSET_COLPRESET_B__0_OFFSET))(this, EB3D9A0906F63D8A);
		}
	};
}
