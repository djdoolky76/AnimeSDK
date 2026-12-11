#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_PIXELATEFILTER_SHADERPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7E5E20)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int PixelateFilter_ShaderProp_TypeDefinitionIndex = 57822;

	class PixelateFilter_ShaderProp : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_Size()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PixelateFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9954, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_PIXELATEFILTER_SHADERPROP__CCTOR_OFFSET))();
		}
	};
}
