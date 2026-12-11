#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define AB2DC4A790904F49_E94400D7AB1C8C0F_E2D24EDEC2F62B2B_OFFSET UNITYSDK_OFFSET(0xC7A8080)
#define AB2DC4A790904F49_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC7A8030)
#define AB2DC4A790904F49_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC7A8070)

inline static constexpr unsigned int AB2DC4A790904F49_E94400D7AB1C8C0F_TypeDefinitionIndex = 14261;

class AB2DC4A790904F49_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::AB2DC4A790904F49_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::AB2DC4A790904F49_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(AB2DC4A790904F49_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xF950, 2);
	}
	static ::System::Object** StaticGet_B9F5004F85365ED7()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AB2DC4A790904F49_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xF958, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AB2DC4A790904F49_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB2DC4A790904F49_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void E2D24EDEC2F62B2B(::System::UInt64 A558629AC86B2EC8, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AB2DC4A790904F49_E94400D7AB1C8C0F_E2D24EDEC2F62B2B_OFFSET))(this, A558629AC86B2EC8, B43ACA30C7AD4716, E60C781D5FF2FD9B, BE688BEEBC74A929);
	}
};
