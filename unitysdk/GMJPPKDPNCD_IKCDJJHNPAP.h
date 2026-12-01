#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GMJPPKDPNCD_AHDNLMAHFEC;
class JMOBEEGOAEP;

#define GMJPPKDPNCD_IKCDJJHNPAP_CIJHGPAJAAG_OFFSET UNITYSDK_OFFSET(0x13CB53A0)
#define GMJPPKDPNCD_IKCDJJHNPAP__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB5390)

inline static constexpr unsigned int GMJPPKDPNCD_IKCDJJHNPAP_TypeDefinitionIndex = 94918;

class GMJPPKDPNCD_IKCDJJHNPAP : public ::System::Object
{
public:
	::GMJPPKDPNCD_AHDNLMAHFEC* JOKIHLJDNPP; // 0x10
	::System::UInt32 MPBCLHOLCCD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJPPKDPNCD_IKCDJJHNPAP__CTOR_OFFSET))(this);
	}

	::System::Void CIJHGPAJAAG(::JMOBEEGOAEP* OGJMOIOCKEF)
	{
		return ((::System::Void(*)(::PVOID, ::JMOBEEGOAEP*))((::PBYTE)hIl2Cpp + GMJPPKDPNCD_IKCDJJHNPAP_CIJHGPAJAAG_OFFSET))(this, OGJMOIOCKEF);
	}
};
