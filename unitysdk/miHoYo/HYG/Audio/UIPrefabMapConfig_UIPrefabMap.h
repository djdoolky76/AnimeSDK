#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_UIPREFABMAPCONFIG_UIPREFABMAP__CTOR_OFFSET UNITYSDK_OFFSET(0xA246C20)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int UIPrefabMapConfig_UIPrefabMap_TypeDefinitionIndex = 24273;

	class UIPrefabMapConfig_UIPrefabMap : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::String* root; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* child; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_UIPREFABMAPCONFIG_UIPREFABMAP__CTOR_OFFSET))(this);
		}
	};
}
