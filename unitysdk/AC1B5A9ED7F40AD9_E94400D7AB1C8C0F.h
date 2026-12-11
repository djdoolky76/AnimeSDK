#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

#define AC1B5A9ED7F40AD9_E94400D7AB1C8C0F_E4D28B4763E94F61_OFFSET UNITYSDK_OFFSET(0x88A2660)
#define AC1B5A9ED7F40AD9_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x88A2610)
#define AC1B5A9ED7F40AD9_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x88A2650)

inline static constexpr unsigned int AC1B5A9ED7F40AD9_E94400D7AB1C8C0F_TypeDefinitionIndex = 19523;

class AC1B5A9ED7F40AD9_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::AC1B5A9ED7F40AD9_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::AC1B5A9ED7F40AD9_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(AC1B5A9ED7F40AD9_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6C20, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AC1B5A9ED7F40AD9_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC1B5A9ED7F40AD9_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 E4D28B4763E94F61(::UnityEngine::RaycastHit AFCA99D64D1661F2, ::UnityEngine::RaycastHit F80D0E884F6BF686)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::RaycastHit, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + AC1B5A9ED7F40AD9_E94400D7AB1C8C0F_E4D28B4763E94F61_OFFSET))(this, AFCA99D64D1661F2, F80D0E884F6BF686);
	}
};
