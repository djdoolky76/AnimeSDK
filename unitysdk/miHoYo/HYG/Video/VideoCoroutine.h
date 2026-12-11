#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_VIDEO_VIDEOCOROUTINE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x8ED6FB0)
#define MIHOYO_HYG_VIDEO_VIDEOCOROUTINE__CTOR_OFFSET UNITYSDK_OFFSET(0x8ED6F90)

namespace miHoYo::HYG::Video
{
	inline static constexpr unsigned int VideoCoroutine_TypeDefinitionIndex = 21750;

	class VideoCoroutine : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::miHoYo::HYG::Video::VideoCoroutine** StaticGet__instance()
		{
			return (::miHoYo::HYG::Video::VideoCoroutine**)Il2CppClass::FromTypeDefinitionIndex(VideoCoroutine_TypeDefinitionIndex)->GetStaticField(0x7F60, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIDEO_VIDEOCOROUTINE__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Video::VideoCoroutine* get_instance()
		{
			return ((::miHoYo::HYG::Video::VideoCoroutine*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_VIDEO_VIDEOCOROUTINE_GET_INSTANCE_OFFSET))();
		}
	};
}
