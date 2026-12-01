#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define OPMAJAHCLJH___C_LHEFMLPDIGC_OFFSET UNITYSDK_OFFSET(0x1B88D9B0)
#define OPMAJAHCLJH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B88D960)
#define OPMAJAHCLJH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B88D9A0)

inline static constexpr unsigned int OPMAJAHCLJH___c_TypeDefinitionIndex = 88980;

class OPMAJAHCLJH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OPMAJAHCLJH___c_TypeDefinitionIndex)->GetStaticField(0x53A10);
	}
	static ::System::Action** StaticGet___9__0_2()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(OPMAJAHCLJH___c_TypeDefinitionIndex)->GetStaticField(0x53A18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OPMAJAHCLJH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMAJAHCLJH___C__CTOR_OFFSET))(this);
	}

	::System::Void LHEFMLPDIGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPMAJAHCLJH___C_LHEFMLPDIGC_OFFSET))(this);
	}
};
