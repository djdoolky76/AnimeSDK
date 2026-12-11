#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class BlurBGExclude; }

#define MIHOYO_HYG_BLURBGEXCLUDE_E94400D7AB1C8C0F_F36734B85042805E_OFFSET UNITYSDK_OFFSET(0xC2095A0)
#define MIHOYO_HYG_BLURBGEXCLUDE_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC209550)
#define MIHOYO_HYG_BLURBGEXCLUDE_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC209590)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlurBGExclude_E94400D7AB1C8C0F_TypeDefinitionIndex = 11978;

	class BlurBGExclude_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::BlurBGExclude_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::BlurBGExclude_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(BlurBGExclude_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xEF88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBGEXCLUDE_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBGEXCLUDE_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Boolean F36734B85042805E(::miHoYo::HYG::BlurBGExclude* A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::BlurBGExclude*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLURBGEXCLUDE_E94400D7AB1C8C0F_F36734B85042805E_OFFSET))(this, A9CF98C4ADA39894);
		}
	};
}
