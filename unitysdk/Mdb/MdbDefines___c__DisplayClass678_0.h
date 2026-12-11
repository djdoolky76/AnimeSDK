#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxColPreset; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS678_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8338690)
#define MDB_MDBDEFINES___C__DISPLAYCLASS678_0__MDB_LOAD_MDBASSET_COLPRESET_BUFFER_B__0_OFFSET UNITYSDK_OFFSET(0x835A7B0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass678_0_TypeDefinitionIndex = 45737;

	class MdbDefines___c__DisplayClass678_0 : public ::System::Object
	{
	public:
		::Mdb::UMdbCtxColPreset* CtxColPreset; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS678_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbAsset_colpreset_Buffer_b__0(::System::String* EB3D9A0906F63D8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS678_0__MDB_LOAD_MDBASSET_COLPRESET_BUFFER_B__0_OFFSET))(this, EB3D9A0906F63D8A);
		}
	};
}
