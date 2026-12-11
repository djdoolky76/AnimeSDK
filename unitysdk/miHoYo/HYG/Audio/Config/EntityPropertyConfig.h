#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYPROPERTYCONFIG_B2D7CAEE23A65D7B_OFFSET UNITYSDK_OFFSET(0xD16F630)
#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYPROPERTYCONFIG_BDC4C81EE0D72D50_OFFSET UNITYSDK_OFFSET(0xD1701D0)
#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYPROPERTYCONFIG_E6E0EDE2E7B97561_OFFSET UNITYSDK_OFFSET(0xD16F720)
#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYPROPERTYCONFIG_EE56490F3EEE6C71_OFFSET UNITYSDK_OFFSET(0xD16FDC0)
#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYPROPERTYCONFIG_F731A4B2D601569E_OFFSET UNITYSDK_OFFSET(0xD16FFE0)
#define MIHOYO_HYG_AUDIO_CONFIG_ENTITYPROPERTYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD16FB70)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int EntityPropertyConfig_TypeDefinitionIndex = 17474;

	class EntityPropertyConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Audio::Config::EntityPropertyConfig** StaticGet_FC586777B8B1586F()
		{
			return (::miHoYo::HYG::Audio::Config::EntityPropertyConfig**)Il2CppClass::FromTypeDefinitionIndex(EntityPropertyConfig_TypeDefinitionIndex)->GetStaticField(0x10768, 2);
		}
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* materialMapping; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* terrainMaterialMapping; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* F74C92426E89BE67; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>* E7B4721ABF9A0E3A; // 0x30
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MapCellType, ::System::UInt32>* E6FC467C2F426BCB; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYPROPERTYCONFIG__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Audio::Config::EntityPropertyConfig* B2D7CAEE23A65D7B()
		{
			return ((::miHoYo::HYG::Audio::Config::EntityPropertyConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYPROPERTYCONFIG_B2D7CAEE23A65D7B_OFFSET))();
		}

		static ::System::UInt32 EE56490F3EEE6C71(::miHoYo::HYG::MapCellType F001312809ED3B48)
		{
			return ((::System::UInt32(*)(::miHoYo::HYG::MapCellType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYPROPERTYCONFIG_EE56490F3EEE6C71_OFFSET))(F001312809ED3B48);
		}

		::System::Void E6E0EDE2E7B97561()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYPROPERTYCONFIG_E6E0EDE2E7B97561_OFFSET))(this);
		}

		static ::System::UInt32 F731A4B2D601569E(::System::String* B81365029BF3C26C)
		{
			return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYPROPERTYCONFIG_F731A4B2D601569E_OFFSET))(B81365029BF3C26C);
		}

		static ::System::UInt32 BDC4C81EE0D72D50(::System::String* B81365029BF3C26C)
		{
			return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_ENTITYPROPERTYCONFIG_BDC4C81EE0D72D50_OFFSET))(B81365029BF3C26C);
		}
	};
}
