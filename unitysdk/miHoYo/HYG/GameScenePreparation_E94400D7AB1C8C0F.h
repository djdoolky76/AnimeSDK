#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class GameScene; }

#define MIHOYO_HYG_GAMESCENEPREPARATION_E94400D7AB1C8C0F_A4AC31E25F1F7901_OFFSET UNITYSDK_OFFSET(0xA8E6000)
#define MIHOYO_HYG_GAMESCENEPREPARATION_E94400D7AB1C8C0F_E6DEBA4180F74085_OFFSET UNITYSDK_OFFSET(0xA8E6040)
#define MIHOYO_HYG_GAMESCENEPREPARATION_E94400D7AB1C8C0F_F7653EAC9DD095C6_OFFSET UNITYSDK_OFFSET(0xA8E5FF0)
#define MIHOYO_HYG_GAMESCENEPREPARATION_E94400D7AB1C8C0F_F7D8746D766EB5A8_OFFSET UNITYSDK_OFFSET(0xA8E6030)
#define MIHOYO_HYG_GAMESCENEPREPARATION_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA8E5FA0)
#define MIHOYO_HYG_GAMESCENEPREPARATION_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA8E5FE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScenePreparation_E94400D7AB1C8C0F_TypeDefinitionIndex = 3504;

	class GameScenePreparation_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::System::Action_1<::miHoYo::HYG::GameScene*>** StaticGet_EDE2DDCF1886B4B0()
		{
			return (::System::Action_1<::miHoYo::HYG::GameScene*>**)Il2CppClass::FromTypeDefinitionIndex(GameScenePreparation_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xAB10, 2);
		}
		static ::System::Action_1<::miHoYo::HYG::GameScene*>** StaticGet_F135A876D3A64010()
		{
			return (::System::Action_1<::miHoYo::HYG::GameScene*>**)Il2CppClass::FromTypeDefinitionIndex(GameScenePreparation_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xAB18, 2);
		}
		static ::miHoYo::HYG::GameScenePreparation_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::GameScenePreparation_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(GameScenePreparation_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xAB20, 2);
		}
		static ::System::Action_1<::miHoYo::HYG::GameScene*>** StaticGet_EF81C346686DCD2C()
		{
			return (::System::Action_1<::miHoYo::HYG::GameScene*>**)Il2CppClass::FromTypeDefinitionIndex(GameScenePreparation_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xAB28, 2);
		}
		static ::System::Action_1<::miHoYo::HYG::GameScene*>** StaticGet_EE665EB76CDD8A6C()
		{
			return (::System::Action_1<::miHoYo::HYG::GameScene*>**)Il2CppClass::FromTypeDefinitionIndex(GameScenePreparation_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xAB30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Void F7653EAC9DD095C6(::miHoYo::HYG::GameScene* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameScene*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_E94400D7AB1C8C0F_F7653EAC9DD095C6_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::System::Void A4AC31E25F1F7901(::miHoYo::HYG::GameScene* E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameScene*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_E94400D7AB1C8C0F_A4AC31E25F1F7901_OFFSET))(this, E15E6FFE3340D730);
		}

		::System::Void F7D8746D766EB5A8(::miHoYo::HYG::GameScene* E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameScene*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_E94400D7AB1C8C0F_F7D8746D766EB5A8_OFFSET))(this, E15E6FFE3340D730);
		}

		::System::Void E6DEBA4180F74085(::miHoYo::HYG::GameScene* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameScene*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_E94400D7AB1C8C0F_E6DEBA4180F74085_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
