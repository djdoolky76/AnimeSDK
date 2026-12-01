#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define PNBAEGKDOIP___C_JLMMLHCHJOF_OFFSET UNITYSDK_OFFSET(0x1C1AD180)
#define PNBAEGKDOIP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C1AD130)
#define PNBAEGKDOIP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1AD170)

inline static constexpr unsigned int PNBAEGKDOIP___c_TypeDefinitionIndex = 54747;

class PNBAEGKDOIP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PNBAEGKDOIP___c_TypeDefinitionIndex)->GetStaticField(0x51670);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__11_8()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(PNBAEGKDOIP___c_TypeDefinitionIndex)->GetStaticField(0x51678);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PNBAEGKDOIP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNBAEGKDOIP___C__CTOR_OFFSET))(this);
	}

	::System::Void JLMMLHCHJOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNBAEGKDOIP___C_JLMMLHCHJOF_OFFSET))(this);
	}
};
