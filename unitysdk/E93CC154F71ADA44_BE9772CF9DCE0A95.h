#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E93CC154F71ADA44;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Linq::Expressions { class Expression; }
namespace System::Linq::Expressions { class SwitchCase; }

#define E93CC154F71ADA44_BE9772CF9DCE0A95_AC7D5BD94DF18161_OFFSET UNITYSDK_OFFSET(0x145F6770)
#define E93CC154F71ADA44_BE9772CF9DCE0A95_ACA4655ABD10FFA6_OFFSET UNITYSDK_OFFSET(0x145F6710)
#define E93CC154F71ADA44_BE9772CF9DCE0A95_F6B3AD03183C39CA_OFFSET UNITYSDK_OFFSET(0x145F6610)
#define E93CC154F71ADA44_BE9772CF9DCE0A95__CCTOR_OFFSET UNITYSDK_OFFSET(0x145F65C0)
#define E93CC154F71ADA44_BE9772CF9DCE0A95__CTOR_OFFSET UNITYSDK_OFFSET(0x145F6600)

inline static constexpr unsigned int E93CC154F71ADA44_BE9772CF9DCE0A95_TypeDefinitionIndex = 55274;

class E93CC154F71ADA44_BE9772CF9DCE0A95 : public ::System::Object
{
public:
	static ::System::Action_2<::E93CC154F71ADA44*, ::System::Linq::Expressions::Expression*>** StaticGet_F191D7BAAFBFF3F1()
	{
		return (::System::Action_2<::E93CC154F71ADA44*, ::System::Linq::Expressions::Expression*>**)Il2CppClass::FromTypeDefinitionIndex(E93CC154F71ADA44_BE9772CF9DCE0A95_TypeDefinitionIndex)->GetStaticField(0x25B68, 2);
	}
	static ::E93CC154F71ADA44_BE9772CF9DCE0A95** StaticGet_B76B3929BED8AEDF()
	{
		return (::E93CC154F71ADA44_BE9772CF9DCE0A95**)Il2CppClass::FromTypeDefinitionIndex(E93CC154F71ADA44_BE9772CF9DCE0A95_TypeDefinitionIndex)->GetStaticField(0x25B70, 2);
	}
	static ::System::Func_2<::System::Linq::Expressions::SwitchCase*, ::System::Boolean>** StaticGet_FF8E0C8842E7B26C()
	{
		return (::System::Func_2<::System::Linq::Expressions::SwitchCase*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(E93CC154F71ADA44_BE9772CF9DCE0A95_TypeDefinitionIndex)->GetStaticField(0x25B78, 2);
	}
	static ::System::Func_2<::System::Linq::Expressions::Expression*, ::System::Boolean>** StaticGet_E9863F997511C5E5()
	{
		return (::System::Func_2<::System::Linq::Expressions::Expression*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(E93CC154F71ADA44_BE9772CF9DCE0A95_TypeDefinitionIndex)->GetStaticField(0x25B80, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E93CC154F71ADA44_BE9772CF9DCE0A95__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_BE9772CF9DCE0A95__CTOR_OFFSET))(this);
	}

	::System::Boolean F6B3AD03183C39CA(::System::Linq::Expressions::SwitchCase* A9CF98C4ADA39894)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Linq::Expressions::SwitchCase*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_BE9772CF9DCE0A95_F6B3AD03183C39CA_OFFSET))(this, A9CF98C4ADA39894);
	}

	::System::Boolean ACA4655ABD10FFA6(::System::Linq::Expressions::Expression* E3528DD04464D710)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_BE9772CF9DCE0A95_ACA4655ABD10FFA6_OFFSET))(this, E3528DD04464D710);
	}

	::System::Void AC7D5BD94DF18161(::E93CC154F71ADA44* F22670B3559BDFB6, ::System::Linq::Expressions::Expression* E0AE31CDB5AC59D6)
	{
		return ((::System::Void(*)(::PVOID, ::E93CC154F71ADA44*, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_BE9772CF9DCE0A95_AC7D5BD94DF18161_OFFSET))(this, F22670B3559BDFB6, E0AE31CDB5AC59D6);
	}
};
