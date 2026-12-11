#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_EXTRUDEFILTER_SHADERPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7E8630)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int ExtrudeFilter_ShaderProp_TypeDefinitionIndex = 57826;

	class ExtrudeFilter_ShaderProp : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_SourceAlpha()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ExtrudeFilter_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x9810, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EXTRUDEFILTER_SHADERPROP__CCTOR_OFFSET))();
		}
	};
}
