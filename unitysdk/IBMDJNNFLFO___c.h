#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { template <typename T> class Func_1; }

#define IBMDJNNFLFO___C_JNGEILLNAEL_OFFSET UNITYSDK_OFFSET(0x155E1FB0)
#define IBMDJNNFLFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x155E1F60)
#define IBMDJNNFLFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x155E1FA0)

inline static constexpr unsigned int IBMDJNNFLFO___c_TypeDefinitionIndex = 57677;

class IBMDJNNFLFO___c : public ::System::Object
{
public:
	static ::System::Func_1<::UnityEngine::Vector2>** StaticGet___9__21_3()
	{
		return (::System::Func_1<::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(IBMDJNNFLFO___c_TypeDefinitionIndex)->GetStaticField(0x3AC50);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IBMDJNNFLFO___c_TypeDefinitionIndex)->GetStaticField(0x3AC58);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IBMDJNNFLFO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBMDJNNFLFO___C__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector2 JNGEILLNAEL()
	{
		return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + IBMDJNNFLFO___C_JNGEILLNAEL_OFFSET))(this);
	}
};
