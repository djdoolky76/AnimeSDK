#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class B6CE426EFED4D773;
namespace System { class Object; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define F7C46833943A8D6C_FAAF9307BDEDC94D_INVOKE_OFFSET UNITYSDK_OFFSET(0x13CB0490)
#define F7C46833943A8D6C_FAAF9307BDEDC94D__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB0370)

inline static constexpr unsigned int F7C46833943A8D6C_FAAF9307BDEDC94D_TypeDefinitionIndex = 61320;

class F7C46833943A8D6C_FAAF9307BDEDC94D : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + F7C46833943A8D6C_FAAF9307BDEDC94D__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::B6CE426EFED4D773* A546F8ECDE6F0EBB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::B6CE426EFED4D773*))((::PBYTE)hIl2Cpp + F7C46833943A8D6C_FAAF9307BDEDC94D_INVOKE_OFFSET))(this, BA7C6ED53DB25D8F, A546F8ECDE6F0EBB);
	}
};
