#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_UIPREFABMAPCONFIG_UIPREFABMAPITEM1__CTOR_OFFSET UNITYSDK_OFFSET(0xA246C30)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int UIPrefabMapConfig_UIPrefabMapItem1_TypeDefinitionIndex = 24274;

	class UIPrefabMapConfig_UIPrefabMapItem1 : public ::System::Object
	{
	public:
		::System::String* prefabPath; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* child; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_UIPREFABMAPCONFIG_UIPREFABMAPITEM1__CTOR_OFFSET))(this);
		}
	};
}
