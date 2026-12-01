#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JJJCGGJGOLF___C_IKLOCCKPJCJ_OFFSET UNITYSDK_OFFSET(0x19C4C9E0)
#define JJJCGGJGOLF___C_OJNAGOGEKLA_OFFSET UNITYSDK_OFFSET(0x19C4C9F0)
#define JJJCGGJGOLF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19C4C990)
#define JJJCGGJGOLF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19C4C9D0)

inline static constexpr unsigned int JJJCGGJGOLF___c_TypeDefinitionIndex = 46708;

class JJJCGGJGOLF___c : public ::System::Object
{
public:
	static ::System::Action_1<::System::String*>** StaticGet___9__7_0()
	{
		return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JJJCGGJGOLF___c_TypeDefinitionIndex)->GetStaticField(0x414E0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JJJCGGJGOLF___c_TypeDefinitionIndex)->GetStaticField(0x414E8);
	}
	static ::System::Action_1<::System::String*>** StaticGet___9__8_0()
	{
		return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JJJCGGJGOLF___c_TypeDefinitionIndex)->GetStaticField(0x414F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJJCGGJGOLF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJCGGJGOLF___C__CTOR_OFFSET))(this);
	}

	::System::Void IKLOCCKPJCJ(::System::String* AONNLBOJDED)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JJJCGGJGOLF___C_IKLOCCKPJCJ_OFFSET))(this, AONNLBOJDED);
	}

	::System::Void OJNAGOGEKLA(::System::String* AONNLBOJDED)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JJJCGGJGOLF___C_OJNAGOGEKLA_OFFSET))(this, AONNLBOJDED);
	}
};
