#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FINALPOSTRENDERER_F132CF8DAAEB3C89__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E75F40)

inline static constexpr unsigned int FinalPostRenderer_F132CF8DAAEB3C89_TypeDefinitionIndex = 48104;

class FinalPostRenderer_F132CF8DAAEB3C89 : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_A5642FD623E8E394()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FinalPostRenderer_F132CF8DAAEB3C89_TypeDefinitionIndex)->GetStaticField(0xB92C, 1);
	}
	static ::System::Int32* StaticGet_F8BB6213B7AA3693()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FinalPostRenderer_F132CF8DAAEB3C89_TypeDefinitionIndex)->GetStaticField(0xB930, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FINALPOSTRENDERER_F132CF8DAAEB3C89__CCTOR_OFFSET))();
	}
};
