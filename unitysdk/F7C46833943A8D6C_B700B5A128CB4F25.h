#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class B6CE426EFED4D773;
namespace System { class Object; }
namespace UnityEngine { class ReflectionProbe; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define F7C46833943A8D6C_B700B5A128CB4F25_INVOKE_OFFSET UNITYSDK_OFFSET(0x13CB0350)
#define F7C46833943A8D6C_B700B5A128CB4F25__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB02D0)

inline static constexpr unsigned int F7C46833943A8D6C_B700B5A128CB4F25_TypeDefinitionIndex = 61319;

class F7C46833943A8D6C_B700B5A128CB4F25 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + F7C46833943A8D6C_B700B5A128CB4F25__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Boolean Invoke(::UnityEngine::ReflectionProbe* BE0B2D81074A31AD, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::B6CE426EFED4D773*& A546F8ECDE6F0EBB)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::ReflectionProbe*, ::UnityEngine::Rendering::CommandBuffer*, ::B6CE426EFED4D773*&))((::PBYTE)hIl2Cpp + F7C46833943A8D6C_B700B5A128CB4F25_INVOKE_OFFSET))(this, BE0B2D81074A31AD, BA7C6ED53DB25D8F, A546F8ECDE6F0EBB);
	}
};
