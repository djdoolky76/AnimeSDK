#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HNHJDHNPIHF;
namespace System { template <typename T> class Action_1; }

#define PCPIBFPIIFH___C_NFPDHHDCGJH_OFFSET UNITYSDK_OFFSET(0x15060FF0)
#define PCPIBFPIIFH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15060FA0)
#define PCPIBFPIIFH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15060FE0)

inline static constexpr unsigned int PCPIBFPIIFH___c_TypeDefinitionIndex = 84798;

class PCPIBFPIIFH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PCPIBFPIIFH___c_TypeDefinitionIndex)->GetStaticField(0x45740);
	}
	static ::System::Action_1<::HNHJDHNPIHF*>** StaticGet___9__9_0()
	{
		return (::System::Action_1<::HNHJDHNPIHF*>**)Il2CppClass::FromTypeDefinitionIndex(PCPIBFPIIFH___c_TypeDefinitionIndex)->GetStaticField(0x45748);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PCPIBFPIIFH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCPIBFPIIFH___C__CTOR_OFFSET))(this);
	}

	::System::Void NFPDHHDCGJH(::HNHJDHNPIHF* DJLKAFCKDOC)
	{
		return ((::System::Void(*)(::PVOID, ::HNHJDHNPIHF*))((::PBYTE)hIl2Cpp + PCPIBFPIIFH___C_NFPDHHDCGJH_OFFSET))(this, DJLKAFCKDOC);
	}
};
