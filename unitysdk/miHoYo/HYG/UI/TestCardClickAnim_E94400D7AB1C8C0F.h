#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace DG::Tweening { class TweenCallback; }

#define MIHOYO_HYG_UI_TESTCARDCLICKANIM_E94400D7AB1C8C0F_A769272008F9E5F8_OFFSET UNITYSDK_OFFSET(0xC09B5F0)
#define MIHOYO_HYG_UI_TESTCARDCLICKANIM_E94400D7AB1C8C0F_ECD258ADFB4FFD42_OFFSET UNITYSDK_OFFSET(0xC09B600)
#define MIHOYO_HYG_UI_TESTCARDCLICKANIM_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC09B5A0)
#define MIHOYO_HYG_UI_TESTCARDCLICKANIM_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC09B5E0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TestCardClickAnim_E94400D7AB1C8C0F_TypeDefinitionIndex = 11454;

	class TestCardClickAnim_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::DG::Tweening::TweenCallback** StaticGet_FA5CB05B112F2717()
		{
			return (::DG::Tweening::TweenCallback**)Il2CppClass::FromTypeDefinitionIndex(TestCardClickAnim_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xECF0, 2);
		}
		static ::miHoYo::HYG::UI::TestCardClickAnim_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::UI::TestCardClickAnim_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(TestCardClickAnim_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xECF8, 2);
		}
		static ::DG::Tweening::TweenCallback** StaticGet_A155F370B4AE3759()
		{
			return (::DG::Tweening::TweenCallback**)Il2CppClass::FromTypeDefinitionIndex(TestCardClickAnim_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xED00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCLICKANIM_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCLICKANIM_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Void A769272008F9E5F8()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCLICKANIM_E94400D7AB1C8C0F_A769272008F9E5F8_OFFSET))(this);
		}

		::System::Void ECD258ADFB4FFD42()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TESTCARDCLICKANIM_E94400D7AB1C8C0F_ECD258ADFB4FFD42_OFFSET))(this);
		}
	};
}
