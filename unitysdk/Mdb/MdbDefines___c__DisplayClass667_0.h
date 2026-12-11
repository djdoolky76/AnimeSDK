#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxCloth; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS667_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8304AA0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS667_0__MDB_LOAD_MDBCTXCLOTH_TOPOEDITOR_B__0_OFFSET UNITYSDK_OFFSET(0x835A080)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass667_0_TypeDefinitionIndex = 45726;

	class MdbDefines___c__DisplayClass667_0 : public ::System::Object
	{
	public:
		::Mdb::MdbIoTxt* IoTxt; // 0x10
		::Mdb::UMdbCtxCloth* CtxCloth; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS667_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_TopoEditor_b__0(::System::String* B6BA3CB6AF8BC164)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS667_0__MDB_LOAD_MDBCTXCLOTH_TOPOEDITOR_B__0_OFFSET))(this, B6BA3CB6AF8BC164);
		}
	};
}
