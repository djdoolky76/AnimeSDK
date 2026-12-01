#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDOOHAEFIKA_NLPEEILFEJH;
namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define BDOOHAEFIKA_JMAGPKLLHCC_BDONJNDEIKC_OFFSET UNITYSDK_OFFSET(0x13AB3AC0)
#define BDOOHAEFIKA_JMAGPKLLHCC_POFCHLNLAPI_OFFSET UNITYSDK_OFFSET(0x13AB3B80)
#define BDOOHAEFIKA_JMAGPKLLHCC__CTOR_OFFSET UNITYSDK_OFFSET(0x13AB3AB0)

inline static constexpr unsigned int BDOOHAEFIKA_JMAGPKLLHCC_TypeDefinitionIndex = 80538;

class BDOOHAEFIKA_JMAGPKLLHCC : public ::System::Object
{
public:
	::System::Func_1<::System::Boolean>* NFKPNLPCEHH; // 0x10
	::BDOOHAEFIKA_NLPEEILFEJH* JOKIHLJDNPP; // 0x18
	::System::Action* BBECELMJMIA; // 0x20
	::System::Action* ELENFPPOHNG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_JMAGPKLLHCC__CTOR_OFFSET))(this);
	}

	::System::Void BDONJNDEIKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_JMAGPKLLHCC_BDONJNDEIKC_OFFSET))(this);
	}

	::System::Void POFCHLNLAPI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_JMAGPKLLHCC_POFCHLNLAPI_OFFSET))(this);
	}
};
