#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxSimProxyMesh; }
namespace Mdb { class MdbIoTxt; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS722_0__CTOR_OFFSET UNITYSDK_OFFSET(0x836A820)
#define MDB_MDBDEFINES___C__DISPLAYCLASS722_0__MDB_LOAD_MDBCTXCLOTH_SIMPROXYMESH_B__0_OFFSET UNITYSDK_OFFSET(0x836A830)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass722_0_TypeDefinitionIndex = 45779;

	class MdbDefines___c__DisplayClass722_0 : public ::System::Object
	{
	public:
		::Mdb::FMdbCtxSimProxyMesh* CtxSimProxyMesh; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS722_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxCloth_SimProxyMesh_b__0(::System::Int32 E9AF78F2E42998AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS722_0__MDB_LOAD_MDBCTXCLOTH_SIMPROXYMESH_B__0_OFFSET))(this, E9AF78F2E42998AB);
		}
	};
}
