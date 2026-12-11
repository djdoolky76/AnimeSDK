#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_GOOEYFILTER_SHADERPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD822C00)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int GooeyFilter_ShaderProp_TypeDefinitionIndex = 57967;

	class GooeyFilter_ShaderProp : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_ThresholdScale()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GooeyFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x98F0, 1);
		}
		static ::System::Int32* StaticGet_ThresholdOffset()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GooeyFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x98F4, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_GOOEYFILTER_SHADERPROP__CCTOR_OFFSET))();
		}
	};
}
