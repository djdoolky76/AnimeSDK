#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FeatureGateBlockPolicy.h"
#include "unitysdk/miHoYo/HYG/FeatureGateBlockedVisual.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_FEATUREGATENODECONFIG_GET_EDITORLABEL_OFFSET UNITYSDK_OFFSET(0xC8B3290)
#define MIHOYO_HYG_FEATUREGATENODECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC8B3300)
#define MIHOYO_HYG_FEATUREGATENODECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC8B32C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FeatureGateNodeConfig_TypeDefinitionIndex = 14686;

	class FeatureGateNodeConfig : public ::System::Object
	{
	public:
		::System::String* editorFullKey; // 0x10
		::System::String* key; // 0x18
		::System::String* displayName; // 0x20
		::System::String* desc; // 0x28
		::System::Boolean enabled; // 0x30
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* gateCondition; // 0x38
		::miHoYo::HYG::FeatureGateBlockPolicy blockPolicy; // 0x40
		::miHoYo::HYG::FeatureGateBlockedVisual blockedVisual; // 0x44
		::miHoYo::HYG::Localization::TextMapContent* blockedTip; // 0x48
		::System::Collections::Generic::List_1<::miHoYo::HYG::FeatureGateNodeConfig*>* children; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FEATUREGATENODECONFIG__CTOR_OFFSET))(this);
		}

		::System::String* get_EditorLabel()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FEATUREGATENODECONFIG_GET_EDITORLABEL_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FEATUREGATENODECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
