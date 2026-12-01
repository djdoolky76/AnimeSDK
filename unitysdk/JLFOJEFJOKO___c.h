#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define JLFOJEFJOKO___C_ONCCFLMBJJF_OFFSET UNITYSDK_OFFSET(0x179221A0)
#define JLFOJEFJOKO___C_OOIGJKFBNHH_OFFSET UNITYSDK_OFFSET(0x179221E0)
#define JLFOJEFJOKO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17922150)
#define JLFOJEFJOKO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17922190)

inline static constexpr unsigned int JLFOJEFJOKO___c_TypeDefinitionIndex = 77639;

class JLFOJEFJOKO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JLFOJEFJOKO___c_TypeDefinitionIndex)->GetStaticField(0x46B20);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__7_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JLFOJEFJOKO___c_TypeDefinitionIndex)->GetStaticField(0x46B28);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__7_5()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JLFOJEFJOKO___c_TypeDefinitionIndex)->GetStaticField(0x46B30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JLFOJEFJOKO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFOJEFJOKO___C__CTOR_OFFSET))(this);
	}

	::System::String* ONCCFLMBJJF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFOJEFJOKO___C_ONCCFLMBJJF_OFFSET))(this);
	}

	::System::Boolean OOIGJKFBNHH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFOJEFJOKO___C_OOIGJKFBNHH_OFFSET))(this);
	}
};
