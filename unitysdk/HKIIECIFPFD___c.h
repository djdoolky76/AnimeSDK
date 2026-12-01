#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PBCHGFMPODG;
namespace Code::Logic::Data::ScriptObject::Level { class Member; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define HKIIECIFPFD___C_AJLKDKHHEAM_OFFSET UNITYSDK_OFFSET(0x1A409500)
#define HKIIECIFPFD___C_HODHLLBFEFN_OFFSET UNITYSDK_OFFSET(0x1A409580)
#define HKIIECIFPFD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A4094B0)
#define HKIIECIFPFD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A4094F0)

inline static constexpr unsigned int HKIIECIFPFD___c_TypeDefinitionIndex = 82389;

class HKIIECIFPFD___c : public ::System::Object
{
public:
	static ::System::Func_2<::Code::Logic::Data::ScriptObject::Level::Member*, ::PBCHGFMPODG*>** StaticGet___9__17_0()
	{
		return (::System::Func_2<::Code::Logic::Data::ScriptObject::Level::Member*, ::PBCHGFMPODG*>**)Il2CppClass::FromTypeDefinitionIndex(HKIIECIFPFD___c_TypeDefinitionIndex)->GetStaticField(0x54000);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HKIIECIFPFD___c_TypeDefinitionIndex)->GetStaticField(0x54008);
	}
	static ::System::Func_2<::Code::Logic::Data::ScriptObject::Level::Member*, ::System::Boolean>** StaticGet___9__17_1()
	{
		return (::System::Func_2<::Code::Logic::Data::ScriptObject::Level::Member*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HKIIECIFPFD___c_TypeDefinitionIndex)->GetStaticField(0x54010);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKIIECIFPFD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKIIECIFPFD___C__CTOR_OFFSET))(this);
	}

	::PBCHGFMPODG* AJLKDKHHEAM(::Code::Logic::Data::ScriptObject::Level::Member* JBJIBJNEPLI)
	{
		return ((::PBCHGFMPODG*(*)(::PVOID, ::Code::Logic::Data::ScriptObject::Level::Member*))((::PBYTE)hIl2Cpp + HKIIECIFPFD___C_AJLKDKHHEAM_OFFSET))(this, JBJIBJNEPLI);
	}

	::System::Boolean HODHLLBFEFN(::Code::Logic::Data::ScriptObject::Level::Member* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::Code::Logic::Data::ScriptObject::Level::Member*))((::PBYTE)hIl2Cpp + HKIIECIFPFD___C_HODHLLBFEFN_OFFSET))(this, NLIGAOIEMNM);
	}
};
