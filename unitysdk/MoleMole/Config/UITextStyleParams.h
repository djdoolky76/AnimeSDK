#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JKEACGMJMHG.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CDEKGHBHHFE.h"
#include "unitysdk/MoleMole/Config/LanguageTextStyleConfig.h"

#define MOLEMOLE_CONFIG_UITEXTSTYLEPARAMS_BAKAMILBGNP_OFFSET UNITYSDK_OFFSET(0x16E28430)
#define MOLEMOLE_CONFIG_UITEXTSTYLEPARAMS_EJEBCOMENFJ_OFFSET UNITYSDK_OFFSET(0x818C10)
#define MOLEMOLE_CONFIG_UITEXTSTYLEPARAMS_GET_OVERRIDEIMAGEHEIGHT_OFFSET UNITYSDK_OFFSET(0x818A80)
#define MOLEMOLE_CONFIG_UITEXTSTYLEPARAMS_GET_OVERRIDEIMGFONTSIZEMATCHSCALE_OFFSET UNITYSDK_OFFSET(0x818AD0)
#define MOLEMOLE_CONFIG_UITEXTSTYLEPARAMS_GET_OVERRIDEMARKTEMPLATE_OFFSET UNITYSDK_OFFSET(0x818B20)
#define MOLEMOLE_CONFIG_UITEXTSTYLEPARAMS_GET_OVERRIDEUNDERLINEHEIGHTOFFSET_OFFSET UNITYSDK_OFFSET(0x818BC0)
#define MOLEMOLE_CONFIG_UITEXTSTYLEPARAMS_GET_OVERRIDEUNDERLINETHICKNESSSCALE_OFFSET UNITYSDK_OFFSET(0x818B70)

namespace MoleMole::Config
{
	inline static constexpr unsigned int UITextStyleParams_TypeDefinitionIndex = 72106;

	struct alignas(4) UITextStyleParams
	{
		::JKEACGMJMHG overrideMask; // 0x10
		::System::Int32 imageHeightOverride; // 0x14
		::System::Single imgFontSizeMatchScale; // 0x18
		::System::Int32 markTemplateOverride; // 0x1C
		::System::Single underlineThicknessScaleOverride; // 0x20
		::System::Single underlineHeightOffsetOverride; // 0x24

		::System::Boolean get_OverrideImageHeight()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UITEXTSTYLEPARAMS_GET_OVERRIDEIMAGEHEIGHT_OFFSET))(this);
		}

		::System::Boolean get_OverrideImgFontSizeMatchScale()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UITEXTSTYLEPARAMS_GET_OVERRIDEIMGFONTSIZEMATCHSCALE_OFFSET))(this);
		}

		::System::Boolean get_OverrideMarkTemplate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UITEXTSTYLEPARAMS_GET_OVERRIDEMARKTEMPLATE_OFFSET))(this);
		}

		::System::Boolean get_OverrideUnderlineThicknessScale()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UITEXTSTYLEPARAMS_GET_OVERRIDEUNDERLINETHICKNESSSCALE_OFFSET))(this);
		}

		::System::Boolean get_OverrideUnderlineHeightOffset()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UITEXTSTYLEPARAMS_GET_OVERRIDEUNDERLINEHEIGHTOFFSET_OFFSET))(this);
		}

		/*
		static ::MoleMole::Config::UITextStyleParams BAKAMILBGNP(::MoleMole::Config::LanguageTextStyleConfig HBJOMBHDEDL)
		{
			return ((::MoleMole::Config::UITextStyleParams(*)(::MoleMole::Config::LanguageTextStyleConfig))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UITEXTSTYLEPARAMS_BAKAMILBGNP_OFFSET))(HBJOMBHDEDL);
		}
		*/

		::System::Void EJEBCOMENFJ(::CDEKGHBHHFE& FEJGHKDKIIL)
		{
			return ((::System::Void(*)(::PVOID, ::CDEKGHBHHFE&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_UITEXTSTYLEPARAMS_EJEBCOMENFJ_OFFSET))(this, FEJGHKDKIIL);
		}
	};
}
