#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxWindState; }
namespace Mdb { class MdbIoTxt; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS727_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8372AE0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS727_0__MDB_LOAD_MDBCTXSTATE_WIND_B__0_OFFSET UNITYSDK_OFFSET(0x8372AF0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass727_0_TypeDefinitionIndex = 45800;

	class MdbDefines___c__DisplayClass727_0 : public ::System::Object
	{
	public:
		::Mdb::MdbIoTxt* IoTxt; // 0x10
		::Mdb::FMdbCtxWindState* CtxWindState; // 0x18
		::System::Boolean ReadData_Circle; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS727_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_Load_MdbCtxState_Wind_b__0(::System::String* F2F1AC18868F0DBC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS727_0__MDB_LOAD_MDBCTXSTATE_WIND_B__0_OFFSET))(this, F2F1AC18868F0DBC);
		}
	};
}
