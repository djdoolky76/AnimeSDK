#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_DISTANCEMAP_SHADERPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD818410)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int DistanceMap_ShaderProp_TypeDefinitionIndex = 57935;

	class DistanceMap_ShaderProp : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_DownSample()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DistanceMap_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97C8, 1);
		}
		static ::System::Int32* StaticGet_StepSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DistanceMap_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97CC, 1);
		}
		static ::System::Int32* StaticGet_InsideTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DistanceMap_ShaderProp_TypeDefinitionIndex)->GetStaticField(0x97D0, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_DISTANCEMAP_SHADERPROP__CCTOR_OFFSET))();
		}
	};
}
