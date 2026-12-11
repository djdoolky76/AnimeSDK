#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Object; }

#define MIHOYO_HYG_DOANIMATION_ANIMATIONASSETWRAPPER_GET_REFCOUNT_OFFSET UNITYSDK_OFFSET(0xA652F90)
#define MIHOYO_HYG_DOANIMATION_ANIMATIONASSETWRAPPER_SET_REFCOUNT_OFFSET UNITYSDK_OFFSET(0xA652F80)
#define MIHOYO_HYG_DOANIMATION_ANIMATIONASSETWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0xA652F70)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int AnimationAssetWrapper_TypeDefinitionIndex = 25466;

	class AnimationAssetWrapper : public ::System::Object
	{
	public:
		::UnityEngine::Object* asset; // 0x10
		::System::UInt32 handle; // 0x18
		::System::Int32 _refCount; // 0x1C
		::System::Int64 lastAccessTime; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ANIMATIONASSETWRAPPER__CTOR_OFFSET))(this);
		}

		::System::Void set_RefCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ANIMATIONASSETWRAPPER_SET_REFCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_RefCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ANIMATIONASSETWRAPPER_GET_REFCOUNT_OFFSET))(this);
		}
	};
}
