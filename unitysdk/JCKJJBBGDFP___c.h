#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PEDKAJOLAJH;
namespace System { template <typename T> class Action_1; }

#define JCKJJBBGDFP___C_JHMKHALEHJI_OFFSET UNITYSDK_OFFSET(0x1A176410)
#define JCKJJBBGDFP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A1763C0)
#define JCKJJBBGDFP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A176400)

inline static constexpr unsigned int JCKJJBBGDFP___c_TypeDefinitionIndex = 40618;

class JCKJJBBGDFP___c : public ::System::Object
{
public:
	static ::System::Action_1<::PEDKAJOLAJH*>** StaticGet___9__25_0()
	{
		return (::System::Action_1<::PEDKAJOLAJH*>**)Il2CppClass::FromTypeDefinitionIndex(JCKJJBBGDFP___c_TypeDefinitionIndex)->GetStaticField(0x46A40);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JCKJJBBGDFP___c_TypeDefinitionIndex)->GetStaticField(0x46A48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCKJJBBGDFP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP___C__CTOR_OFFSET))(this);
	}

	::System::Void JHMKHALEHJI(::PEDKAJOLAJH* FNAFPLLBPPB)
	{
		return ((::System::Void(*)(::PVOID, ::PEDKAJOLAJH*))((::PBYTE)hIl2Cpp + JCKJJBBGDFP___C_JHMKHALEHJI_OFFSET))(this, FNAFPLLBPPB);
	}
};
