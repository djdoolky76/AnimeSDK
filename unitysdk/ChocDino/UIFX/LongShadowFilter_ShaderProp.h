#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_LONGSHADOWFILTER_SHADERPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD80C260)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int LongShadowFilter_ShaderProp_TypeDefinitionIndex = 57910;

	class LongShadowFilter_ShaderProp : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_SourceAlpha()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LongShadowFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9928, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_LONGSHADOWFILTER_SHADERPROP__CCTOR_OFFSET))();
		}
	};
}
