#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxCloth; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS689_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8339490)
#define MDB_MDBDEFINES___C__DISPLAYCLASS689_0__MDB_LOADDATA_MDBCTXCLOTH_PARTICLES_B__0_OFFSET UNITYSDK_OFFSET(0x835AE60)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass689_0_TypeDefinitionIndex = 45746;

	class MdbDefines___c__DisplayClass689_0 : public ::System::Object
	{
	public:
		::Mdb::UMdbCtxCloth* CtxCloth; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS689_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_LoadData_MdbCtxCloth_Particles_b__0(::System::Int32 A1A7C0CD385F49DB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS689_0__MDB_LOADDATA_MDBCTXCLOTH_PARTICLES_B__0_OFFSET))(this, A1A7C0CD385F49DB);
		}
	};
}
