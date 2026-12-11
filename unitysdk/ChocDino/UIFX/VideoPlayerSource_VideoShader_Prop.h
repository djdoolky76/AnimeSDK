#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_VIDEOPLAYERSOURCE_VIDEOSHADER_PROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD815550)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int VideoPlayerSource_VideoShader_Prop_TypeDefinitionIndex = 57917;

	class VideoPlayerSource_VideoShader_Prop : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_RightEyeUVOffset()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VideoPlayerSource_VideoShader_Prop_TypeDefinitionIndex)->GetStaticField(0x999C, 1);
		}
		static ::System::Int32* StaticGet_AlphaParam()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VideoPlayerSource_VideoShader_Prop_TypeDefinitionIndex)->GetStaticField(0x99A0, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_VIDEOPLAYERSOURCE_VIDEOSHADER_PROP__CCTOR_OFFSET))();
		}
	};
}
