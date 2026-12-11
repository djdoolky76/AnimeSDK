#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CAMERAZOOMRENDERER_FDD86F2F57D2873C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DBA360)

inline static constexpr unsigned int CameraZoomRenderer_FDD86F2F57D2873C_TypeDefinitionIndex = 47663;

class CameraZoomRenderer_FDD86F2F57D2873C : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_AD2D76FA3C418247()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CameraZoomRenderer_FDD86F2F57D2873C_TypeDefinitionIndex)->GetStaticField(0xB3B8, 1);
	}
	static ::System::Int32* StaticGet_E88789007C6C3C9E()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CameraZoomRenderer_FDD86F2F57D2873C_TypeDefinitionIndex)->GetStaticField(0xB3BC, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CAMERAZOOMRENDERER_FDD86F2F57D2873C__CCTOR_OFFSET))();
	}
};
