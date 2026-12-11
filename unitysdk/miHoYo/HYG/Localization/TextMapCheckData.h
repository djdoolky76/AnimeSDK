#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapCheckDataTag.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPCHECKDATA_GET_TAG_OFFSET UNITYSDK_OFFSET(0x86CD660)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPCHECKDATA_LOCATEFILES_OFFSET UNITYSDK_OFFSET(0x86CD5A0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPCHECKDATA_SET_TAG_OFFSET UNITYSDK_OFFSET(0x86CD580)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPCHECKDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x86CD640)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapCheckData_TypeDefinitionIndex = 1977;

	class TextMapCheckData : public ::System::Object
	{
	public:
		::System::String* filePath; // 0x10
		::System::String* excelFileName; // 0x18
		::System::String* content; // 0x20
		::System::UInt64 performanceId; // 0x28
		::System::UInt32 kmPageId; // 0x30
		::System::Byte _padding0[0x4];
		::System::String* kmSheetName; // 0x38
		::miHoYo::HYG::Localization::TextMapCheckDataTag _tag; // 0x40

		::System::Void _ctor(::System::String* F70FDBCF6787E861, ::System::String* EE7BAD7D08F5004D, ::System::String* AB42048002FCEB39)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPCHECKDATA__CTOR_OFFSET))(this, F70FDBCF6787E861, EE7BAD7D08F5004D, AB42048002FCEB39);
		}

		::System::Void set_Tag(::miHoYo::HYG::Localization::TextMapCheckDataTag E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::TextMapCheckDataTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPCHECKDATA_SET_TAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void LocateFiles()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPCHECKDATA_LOCATEFILES_OFFSET))(this);
		}

		::miHoYo::HYG::Localization::TextMapCheckDataTag get_Tag()
		{
			return ((::miHoYo::HYG::Localization::TextMapCheckDataTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPCHECKDATA_GET_TAG_OFFSET))(this);
		}
	};
}
