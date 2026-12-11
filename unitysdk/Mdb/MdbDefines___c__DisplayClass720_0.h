#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxCloth; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS720_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83684F0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS720_0__MDB_LOAD_MDBCTXCLOTH_TOPOLINKS_B__0_OFFSET UNITYSDK_OFFSET(0x8368500)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass720_0_TypeDefinitionIndex = 45776;

	class MdbDefines___c__DisplayClass720_0 : public ::System::Object
	{
	public:
		::Mdb::UMdbCtxCloth* CtxCloth; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS720_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_TopoLinks_b__0(::System::Int32 BC2C5930E203A9DA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS720_0__MDB_LOAD_MDBCTXCLOTH_TOPOLINKS_B__0_OFFSET))(this, BC2C5930E203A9DA);
		}
	};
}
