#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class DOActionLayerConfigBase; }

#define MIHOYO_HYG_DOANIMATION_DOALAYERCONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xB91CA50)
#define MIHOYO_HYG_DOANIMATION_DOALAYERCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB91C8B0)
#define MIHOYO_HYG_DOANIMATION_DOALAYERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB91C9C0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOALayerConfig_TypeDefinitionIndex = 9472;

	class DOALayerConfig : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOActionLayerConfigBase*>* actionConfigs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOALAYERCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOALAYERCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOALAYERCONFIG_GET_KEY_OFFSET))(this);
		}
	};
}
