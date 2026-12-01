#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { class UnityAction; }

#define GCACMEEDBCJ___C_GLPGALMIBKJ_OFFSET UNITYSDK_OFFSET(0x12D76E80)
#define GCACMEEDBCJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12D76E30)
#define GCACMEEDBCJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12D76E70)

inline static constexpr unsigned int GCACMEEDBCJ___c_TypeDefinitionIndex = 84785;

class GCACMEEDBCJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GCACMEEDBCJ___c_TypeDefinitionIndex)->GetStaticField(0x46640);
	}
	static ::UnityEngine::Events::UnityAction** StaticGet___9__19_3()
	{
		return (::UnityEngine::Events::UnityAction**)Il2CppClass::FromTypeDefinitionIndex(GCACMEEDBCJ___c_TypeDefinitionIndex)->GetStaticField(0x46648);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GCACMEEDBCJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCACMEEDBCJ___C__CTOR_OFFSET))(this);
	}

	::System::Void GLPGALMIBKJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCACMEEDBCJ___C_GLPGALMIBKJ_OFFSET))(this);
	}
};
