#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Performance { class IScreenEffect; }
namespace miHoYo::HYG::Performance { class PTScreenEffectClip; }

#define MIHOYO_HYG_PERFORMANCE_PTSCREENEFFECTCLIP_E8A694CC79A882DC_A6EF38D9300B987D_OFFSET UNITYSDK_OFFSET(0x9FE10A0)
#define MIHOYO_HYG_PERFORMANCE_PTSCREENEFFECTCLIP_E8A694CC79A882DC__CTOR_OFFSET UNITYSDK_OFFSET(0x9FE0CF0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTScreenEffectClip_E8A694CC79A882DC_TypeDefinitionIndex = 23596;

	class PTScreenEffectClip_E8A694CC79A882DC : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::PTScreenEffectClip* BC616BB28EA26010; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::Performance::IScreenEffect*>* E5EBD6BC79F26370; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSCREENEFFECTCLIP_E8A694CC79A882DC__CTOR_OFFSET))(this);
		}

		::System::Void A6EF38D9300B987D()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSCREENEFFECTCLIP_E8A694CC79A882DC_A6EF38D9300B987D_OFFSET))(this);
		}
	};
}
