#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace miHoYo::HYG { class NpcMiniGameCardData; }

#define MIHOYO_HYG_NPCMINIGAMEMANAGER_E94400D7AB1C8C0F_A21ED653B1CA88F1_OFFSET UNITYSDK_OFFSET(0xD277ED0)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xD277E80)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xD277EC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcMiniGameManager_E94400D7AB1C8C0F_TypeDefinitionIndex = 17784;

	class NpcMiniGameManager_E94400D7AB1C8C0F : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::NpcMiniGameManager_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
		{
			return (::miHoYo::HYG::NpcMiniGameManager_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(NpcMiniGameManager_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10A90, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::NpcMiniGameCardData*>** StaticGet_F10B9C6F7FE4F942()
		{
			return (::System::Comparison_1<::miHoYo::HYG::NpcMiniGameCardData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcMiniGameManager_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10A98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_E94400D7AB1C8C0F__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
		}

		::System::Int32 A21ED653B1CA88F1(::miHoYo::HYG::NpcMiniGameCardData* BF834F5665C88EA2, ::miHoYo::HYG::NpcMiniGameCardData* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::NpcMiniGameCardData*, ::miHoYo::HYG::NpcMiniGameCardData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_E94400D7AB1C8C0F_A21ED653B1CA88F1_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
