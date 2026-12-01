#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OGINGNBBIHJ;
namespace System { template <typename T> class Action_1; }

#define AHKHEGPPKKH___C_HACIJOFHGLO_OFFSET UNITYSDK_OFFSET(0x14C40820)
#define AHKHEGPPKKH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C407D0)
#define AHKHEGPPKKH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14C40810)

inline static constexpr unsigned int AHKHEGPPKKH___c_TypeDefinitionIndex = 68073;

class AHKHEGPPKKH___c : public ::System::Object
{
public:
	static ::System::Action_1<::OGINGNBBIHJ*>** StaticGet___9__9_0()
	{
		return (::System::Action_1<::OGINGNBBIHJ*>**)Il2CppClass::FromTypeDefinitionIndex(AHKHEGPPKKH___c_TypeDefinitionIndex)->GetStaticField(0x51840);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AHKHEGPPKKH___c_TypeDefinitionIndex)->GetStaticField(0x51848);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AHKHEGPPKKH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKHEGPPKKH___C__CTOR_OFFSET))(this);
	}

	::System::Void HACIJOFHGLO(::OGINGNBBIHJ* GBPHIHDENFH)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*))((::PBYTE)hIl2Cpp + AHKHEGPPKKH___C_HACIJOFHGLO_OFFSET))(this, GBPHIHDENFH);
	}
};
