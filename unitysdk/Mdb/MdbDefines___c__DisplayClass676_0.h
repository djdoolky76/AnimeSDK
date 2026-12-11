#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class MdbIoTxt; }
namespace Mdb { class UMdbCtxColPreset; }
namespace System { class String; }

#define MDB_MDBDEFINES___C__DISPLAYCLASS676_0__CTOR_OFFSET UNITYSDK_OFFSET(0x83389D0)
#define MDB_MDBDEFINES___C__DISPLAYCLASS676_0__MDB_LOADDATA_MDBASSET_COLPRESET_B__0_OFFSET UNITYSDK_OFFSET(0x835A520)

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines___c__DisplayClass676_0_TypeDefinitionIndex = 45735;

	class MdbDefines___c__DisplayClass676_0 : public ::System::Object
	{
	public:
		::Mdb::UMdbCtxColPreset* CtxColPreset; // 0x10
		::Mdb::MdbIoTxt* IoTxt; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS676_0__CTOR_OFFSET))(this);
		}

		::System::Void _MDB_LoadData_MdbAsset_colpreset_b__0(::System::String* AD6A0692460D21A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_MDBDEFINES___C__DISPLAYCLASS676_0__MDB_LOADDATA_MDBASSET_COLPRESET_B__0_OFFSET))(this, AD6A0692460D21A4);
		}
	};
}
