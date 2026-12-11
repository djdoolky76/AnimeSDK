#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace HYGProtoTool { class HouseAppendEntityInfo; }
namespace System { class String; }

#define MIHOYO_HYG_HYGPROTOTOOL_HOUSEAPPENDENTITYINFOEDITOR_GETHOUSEAPPENDENTITYINFO_OFFSET UNITYSDK_OFFSET(0xCA596C0)
#define MIHOYO_HYG_HYGPROTOTOOL_HOUSEAPPENDENTITYINFOEDITOR_GETPARAM_OFFSET UNITYSDK_OFFSET(0xCA595E0)
#define MIHOYO_HYG_HYGPROTOTOOL_HOUSEAPPENDENTITYINFOEDITOR__CTOR_OFFSET UNITYSDK_OFFSET(0xCA596B0)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int HouseAppendEntityInfoEditor_TypeDefinitionIndex = 1497;

	class HouseAppendEntityInfoEditor : public ::System::Object
	{
	public:
		::System::String* appendFileName; // 0x10
		::System::UInt32 clearEntityZoneId; // 0x18
		::System::UInt32 resourceId; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_HOUSEAPPENDENTITYINFOEDITOR__CTOR_OFFSET))(this);
		}

		::System::String* GetParam()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_HOUSEAPPENDENTITYINFOEDITOR_GETPARAM_OFFSET))(this);
		}

		::HYGProtoTool::HouseAppendEntityInfo* GetHouseAppendEntityInfo()
		{
			return ((::HYGProtoTool::HouseAppendEntityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_HOUSEAPPENDENTITYINFOEDITOR_GETHOUSEAPPENDENTITYINFO_OFFSET))(this);
		}
	};
}
