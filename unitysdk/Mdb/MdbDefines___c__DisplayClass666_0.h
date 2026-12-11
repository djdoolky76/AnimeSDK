#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxCloth; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS666_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8325D70)
#define MDB_MDBDEFINES___C__DISPLAYCLASS666_0__MDB_LOADDATA_MDBCTXCLOTH_TOPOEDITOR_B__0_OFFSET UNITYSDK_OFFSET(0x8359760)
#define MDB_MDBDEFINES___C__DISPLAYCLASS666_0__MDB_LOADDATA_MDBCTXCLOTH_TOPOEDITOR_B__1_OFFSET UNITYSDK_OFFSET(0x83598E0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS666_0__MDB_LOADDATA_MDBCTXCLOTH_TOPOEDITOR_B__3_OFFSET UNITYSDK_OFFSET(0x8359C40)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass666_0_TypeDefinitionIndex = 45722;

	class MdbDefines___c__DisplayClass666_0 : public ::System::Object
	{
	public:
		::Mdb::MdbIoTxt* IoTxt; // 0x10
		::Mdb::UMdbCtxCloth* CtxCloth; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS666_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_LoadData_MdbCtxCloth_TopoEditor_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS666_0__MDB_LOADDATA_MDBCTXCLOTH_TOPOEDITOR_B__0_OFFSET))(this);
		}

		::System::Void _MDB_LoadData_MdbCtxCloth_TopoEditor_b__1(::System::String* F8BDC2EAAC4E87D3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS666_0__MDB_LOADDATA_MDBCTXCLOTH_TOPOEDITOR_B__1_OFFSET))(this, F8BDC2EAAC4E87D3);
		}

		::System::Void _MDB_LoadData_MdbCtxCloth_TopoEditor_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS666_0__MDB_LOADDATA_MDBCTXCLOTH_TOPOEDITOR_B__3_OFFSET))(this);
		}
	};
}
