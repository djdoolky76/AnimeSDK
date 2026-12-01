#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AAJOIGCAFEE;
class APGMJKNNBCO;
namespace System { template <typename T> class Action_1; }

#define IHPHCCFPOJO___C_IIGJLGKNBLI_OFFSET UNITYSDK_OFFSET(0x20FF1C80)
#define IHPHCCFPOJO___C_NOGFBNLCGCO_OFFSET UNITYSDK_OFFSET(0x20FF1C70)
#define IHPHCCFPOJO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x20FF1C20)
#define IHPHCCFPOJO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20FF1C60)

inline static constexpr unsigned int IHPHCCFPOJO___c_TypeDefinitionIndex = 29679;

class IHPHCCFPOJO___c : public ::System::Object
{
public:
	static ::System::Action_1<::APGMJKNNBCO*>** StaticGet___9__37_0()
	{
		return (::System::Action_1<::APGMJKNNBCO*>**)Il2CppClass::FromTypeDefinitionIndex(IHPHCCFPOJO___c_TypeDefinitionIndex)->GetStaticField(0x26FA0);
	}
	static ::System::Action_1<::AAJOIGCAFEE*>** StaticGet___9__26_0()
	{
		return (::System::Action_1<::AAJOIGCAFEE*>**)Il2CppClass::FromTypeDefinitionIndex(IHPHCCFPOJO___c_TypeDefinitionIndex)->GetStaticField(0x26FA8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IHPHCCFPOJO___c_TypeDefinitionIndex)->GetStaticField(0x26FB0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IHPHCCFPOJO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHPHCCFPOJO___C__CTOR_OFFSET))(this);
	}

	::System::Void NOGFBNLCGCO(::APGMJKNNBCO* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::APGMJKNNBCO*))((::PBYTE)hIl2Cpp + IHPHCCFPOJO___C_NOGFBNLCGCO_OFFSET))(this, MDGNKOIMIDJ);
	}

	::System::Void IIGJLGKNBLI(::AAJOIGCAFEE* CLNKAKKJGIA)
	{
		return ((::System::Void(*)(::PVOID, ::AAJOIGCAFEE*))((::PBYTE)hIl2Cpp + IHPHCCFPOJO___C_IIGJLGKNBLI_OFFSET))(this, CLNKAKKJGIA);
	}
};
