#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_BLURZOOMFILTER_BLURSHADER_PROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD8004F0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int BlurZoomFilter_BlurShader_Prop_TypeDefinitionIndex = 57867;

	class BlurZoomFilter_BlurShader_Prop : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_WeightsPower()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BlurZoomFilter_BlurShader_Prop_TypeDefinitionIndex)->GetStaticField(0x9A40, 1);
		}
		static ::System::Int32* StaticGet_Dither()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BlurZoomFilter_BlurShader_Prop_TypeDefinitionIndex)->GetStaticField(0x9A44, 1);
		}
		static ::System::Int32* StaticGet_CenterInvScale()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BlurZoomFilter_BlurShader_Prop_TypeDefinitionIndex)->GetStaticField(0x9A48, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURZOOMFILTER_BLURSHADER_PROP__CCTOR_OFFSET))();
		}
	};
}
