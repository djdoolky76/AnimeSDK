#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxState; }
namespace Mdb { class MdbIoTxt; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS726_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8370870)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass726_0_TypeDefinitionIndex = 45789;

	class MdbDefines___c__DisplayClass726_0 : public ::System::Object
	{
	public:
		::Mdb::FMdbCtxState* CtxState; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS726_0__CTOR_OFFSET))(this);
		}
	};
}
