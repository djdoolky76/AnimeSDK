#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_BLURDIRECTIONALFILTER_COMPOSITESHADER_PROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7E9F30)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int BlurDirectionalFilter_CompositeShader_Prop_TypeDefinitionIndex = 57834;

	class BlurDirectionalFilter_CompositeShader_Prop : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_TintColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BlurDirectionalFilter_CompositeShader_Prop_TypeDefinitionIndex)->GetStaticField(0x9A38, 1);
		}
		static ::System::Int32* StaticGet_PowerIntensity()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BlurDirectionalFilter_CompositeShader_Prop_TypeDefinitionIndex)->GetStaticField(0x9A3C, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_BLURDIRECTIONALFILTER_COMPOSITESHADER_PROP__CCTOR_OFFSET))();
		}
	};
}
