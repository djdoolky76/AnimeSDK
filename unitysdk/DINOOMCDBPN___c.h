#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HOPAGHBLINB;
namespace System { template <typename T1, typename T2> class Func_2; }

#define DINOOMCDBPN___C_DEMDNADLBHM_OFFSET UNITYSDK_OFFSET(0x10445F60)
#define DINOOMCDBPN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x10445F10)
#define DINOOMCDBPN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x10445F50)

inline static constexpr unsigned int DINOOMCDBPN___c_TypeDefinitionIndex = 76970;

class DINOOMCDBPN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DINOOMCDBPN___c_TypeDefinitionIndex)->GetStaticField(0x52E80);
	}
	static ::System::Func_2<::HOPAGHBLINB*, ::HOPAGHBLINB*>** StaticGet___9__0_0()
	{
		return (::System::Func_2<::HOPAGHBLINB*, ::HOPAGHBLINB*>**)Il2CppClass::FromTypeDefinitionIndex(DINOOMCDBPN___c_TypeDefinitionIndex)->GetStaticField(0x52E88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DINOOMCDBPN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DINOOMCDBPN___C__CTOR_OFFSET))(this);
	}

	::HOPAGHBLINB* DEMDNADLBHM(::HOPAGHBLINB* PPGFICJCLHM)
	{
		return ((::HOPAGHBLINB*(*)(::PVOID, ::HOPAGHBLINB*))((::PBYTE)hIl2Cpp + DINOOMCDBPN___C_DEMDNADLBHM_OFFSET))(this, PPGFICJCLHM);
	}
};
