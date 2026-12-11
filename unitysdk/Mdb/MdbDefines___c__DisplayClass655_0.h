#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbRichCurve; }
namespace Mdb { class MdbIoTxt; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS655_0__CTOR_OFFSET UNITYSDK_OFFSET(0x834AF70)
#define MDB_MDBDEFINES___C__DISPLAYCLASS655_0__MDB_LOADDATA_MDBRICHCURVE_B__0_OFFSET UNITYSDK_OFFSET(0x834F6C0)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass655_0_TypeDefinitionIndex = 45703;

	class MdbDefines___c__DisplayClass655_0 : public ::System::Object
	{
	public:
		::Mdb::MdbIoTxt* IoTxt; // 0x10
		::Mdb::FMdbRichCurve* RichCurve; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS655_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_LoadData_MdbRichCurve_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS655_0__MDB_LOADDATA_MDBRICHCURVE_B__0_OFFSET))(this);
		}
	};
}
