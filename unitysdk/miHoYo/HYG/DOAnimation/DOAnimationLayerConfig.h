#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAConfigMatcherType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_DOANIMATION_DOANIMATIONLAYERCONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xA289A90)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONLAYERCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xA289A30)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONLAYERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA2899D0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAnimationLayerConfig_TypeDefinitionIndex = 24368;

	class DOAnimationLayerConfig : public ::System::Object
	{
	public:
		::System::String* defaultLayer; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* lookup; // 0x18
		::miHoYo::HYG::DOAnimation::DOAConfigMatcherType type; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONLAYERCONFIG__CTOR_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONLAYERCONFIG_GET_NAME_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONLAYERCONFIG_GET_KEY_OFFSET))(this);
		}
	};
}
