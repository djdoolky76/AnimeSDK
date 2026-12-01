#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJLGAHPBMNL;
namespace System { class String; }

#define MPEFGPNHIGB_GDLNAKOHPBA_OFFSET UNITYSDK_OFFSET(0x142A09F0)
#define MPEFGPNHIGB__CTOR_OFFSET UNITYSDK_OFFSET(0x142A09E0)

inline static constexpr unsigned int MPEFGPNHIGB_TypeDefinitionIndex = 42980;

class MPEFGPNHIGB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPEFGPNHIGB__CTOR_OFFSET))(this);
	}

	static ::System::Void GDLNAKOHPBA(::CJLGAHPBMNL* CHMOJPJHJPL, ::System::String*& FFMCJIIHGIP, ::System::String*& OABJLENODOO)
	{
		return ((::System::Void(*)(::CJLGAHPBMNL*, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + MPEFGPNHIGB_GDLNAKOHPBA_OFFSET))(CHMOJPJHJPL, FFMCJIIHGIP, OABJLENODOO);
	}
};
