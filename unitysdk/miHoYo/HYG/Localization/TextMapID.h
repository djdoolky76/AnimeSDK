#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapBase.h"

namespace System { class String; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPID_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xBB29470)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPID_TOSTRINGEXPLICIT_OFFSET UNITYSDK_OFFSET(0xBB29330)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPID__CTOR_OFFSET UNITYSDK_OFFSET(0xBB29520)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapID_TypeDefinitionIndex = 9948;

	class TextMapID : public ::miHoYo::HYG::Localization::TextMapBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPID__CTOR_OFFSET))(this);
		}

		::System::String* ToStringExplicit()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPID_TOSTRINGEXPLICIT_OFFSET))(this);
		}

		static ::System::String* op_Implicit(::miHoYo::HYG::Localization::TextMapID* F2628C0A9D76506D)
		{
			return ((::System::String*(*)(::miHoYo::HYG::Localization::TextMapID*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPID_OP_IMPLICIT_OFFSET))(F2628C0A9D76506D);
		}
	};
}
