#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AJAHDLIAEFN;
namespace System { template <typename T> class Action_1; }

#define JCALNPBACPK___C_KLIOMFJEOPN_OFFSET UNITYSDK_OFFSET(0x14703AA0)
#define JCALNPBACPK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14703A50)
#define JCALNPBACPK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14703A90)

inline static constexpr unsigned int JCALNPBACPK___c_TypeDefinitionIndex = 71345;

class JCALNPBACPK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JCALNPBACPK___c_TypeDefinitionIndex)->GetStaticField(0x34400);
	}
	static ::System::Action_1<::AJAHDLIAEFN*>** StaticGet___9__10_0()
	{
		return (::System::Action_1<::AJAHDLIAEFN*>**)Il2CppClass::FromTypeDefinitionIndex(JCALNPBACPK___c_TypeDefinitionIndex)->GetStaticField(0x34408);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCALNPBACPK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCALNPBACPK___C__CTOR_OFFSET))(this);
	}

	::System::Void KLIOMFJEOPN(::AJAHDLIAEFN* LBNBGHBDENM)
	{
		return ((::System::Void(*)(::PVOID, ::AJAHDLIAEFN*))((::PBYTE)hIl2Cpp + JCALNPBACPK___C_KLIOMFJEOPN_OFFSET))(this, LBNBGHBDENM);
	}
};
