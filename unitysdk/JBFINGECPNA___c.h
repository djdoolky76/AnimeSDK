#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHINGEGLPHJ;
class FELDDGKOCEM;
namespace System { template <typename T1, typename T2> class Action_2; }

#define JBFINGECPNA___C_LLDILFDBPAB_OFFSET UNITYSDK_OFFSET(0x19C22DC0)
#define JBFINGECPNA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19C22D70)
#define JBFINGECPNA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19C22DB0)

inline static constexpr unsigned int JBFINGECPNA___c_TypeDefinitionIndex = 95280;

class JBFINGECPNA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JBFINGECPNA___c_TypeDefinitionIndex)->GetStaticField(0x41480);
	}
	static ::System::Action_2<::FELDDGKOCEM*, ::EHINGEGLPHJ*>** StaticGet___9__1_0()
	{
		return (::System::Action_2<::FELDDGKOCEM*, ::EHINGEGLPHJ*>**)Il2CppClass::FromTypeDefinitionIndex(JBFINGECPNA___c_TypeDefinitionIndex)->GetStaticField(0x41488);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JBFINGECPNA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFINGECPNA___C__CTOR_OFFSET))(this);
	}

	::System::Void LLDILFDBPAB(::FELDDGKOCEM* MDGNKOIMIDJ, ::EHINGEGLPHJ* AEDKHFGBBKG)
	{
		return ((::System::Void(*)(::PVOID, ::FELDDGKOCEM*, ::EHINGEGLPHJ*))((::PBYTE)hIl2Cpp + JBFINGECPNA___C_LLDILFDBPAB_OFFSET))(this, MDGNKOIMIDJ, AEDKHFGBBKG);
	}
};
