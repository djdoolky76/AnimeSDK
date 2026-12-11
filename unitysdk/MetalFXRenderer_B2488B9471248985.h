#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define METALFXRENDERER_B2488B9471248985__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DB4420)

inline static constexpr unsigned int MetalFXRenderer_B2488B9471248985_TypeDefinitionIndex = 47639;

class MetalFXRenderer_B2488B9471248985 : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_EA057AD7F384214A()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MetalFXRenderer_B2488B9471248985_TypeDefinitionIndex)->GetStaticField(0xB4B0, 1);
	}
	static ::System::Int32* StaticGet_E8A2545A8D4EC797()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MetalFXRenderer_B2488B9471248985_TypeDefinitionIndex)->GetStaticField(0xB4B4, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + METALFXRENDERER_B2488B9471248985__CCTOR_OFFSET))();
	}
};
