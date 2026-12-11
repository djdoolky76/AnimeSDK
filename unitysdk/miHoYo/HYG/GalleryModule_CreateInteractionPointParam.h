#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_GALLERYMODULE_CREATEINTERACTIONPOINTPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0xB4DD320)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryModule_CreateInteractionPointParam_TypeDefinitionIndex = 7626;

	class GalleryModule_CreateInteractionPointParam : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::UnityEngine::Transform* trans; // 0x18
		::System::UInt32 interactType; // 0x20
		::System::UInt32 id; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_CREATEINTERACTIONPOINTPARAM__CTOR_OFFSET))(this);
		}
	};
}
