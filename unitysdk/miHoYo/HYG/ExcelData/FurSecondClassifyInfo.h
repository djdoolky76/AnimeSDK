#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_FURSECONDCLASSIFYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x81B4440)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int FurSecondClassifyInfo_TypeDefinitionIndex = 28190;

	class FurSecondClassifyInfo : public ::System::Object
	{
	public:
		::System::String* id; // 0x10
		::System::String* iconPath; // 0x18
		::System::String* name; // 0x20
		::System::UInt32 tagId; // 0x28
		::System::Boolean showInMiniPlanet; // 0x2C
		::System::Boolean showInHouse; // 0x2D
		::System::Boolean showInWorldEditor; // 0x2E

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_FURSECONDCLASSIFYINFO__CTOR_OFFSET))(this);
		}
	};
}
