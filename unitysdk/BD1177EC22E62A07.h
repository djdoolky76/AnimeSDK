#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B75B49478EE02914;
namespace System { template <typename T> class Func_1; }

#define BD1177EC22E62A07_A173CE70240980DD_OFFSET UNITYSDK_OFFSET(0xB6E1EF0)
#define BD1177EC22E62A07_A71CB63274B97F2F_OFFSET UNITYSDK_OFFSET(0xB6E1EE0)
#define BD1177EC22E62A07_AD4392EE78F647A4_OFFSET UNITYSDK_OFFSET(0xB6E1F00)
#define BD1177EC22E62A07__CTOR_OFFSET UNITYSDK_OFFSET(0xB6E1FC0)

inline static constexpr unsigned int BD1177EC22E62A07_TypeDefinitionIndex = 8429;

class BD1177EC22E62A07 : public ::System::Object
{
public:
	::System::Func_1<::System::Boolean>* E8846C44D060180F; // 0x10
	::System::Boolean F9BABBFD132676E3; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD1177EC22E62A07__CTOR_OFFSET))(this);
	}

	::System::Boolean A71CB63274B97F2F()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BD1177EC22E62A07_A71CB63274B97F2F_OFFSET))(this);
	}

	::System::Void A173CE70240980DD(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BD1177EC22E62A07_A173CE70240980DD_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean AD4392EE78F647A4(::B75B49478EE02914* EAE1E02E4A8E7ADC)
	{
		return ((::System::Boolean(*)(::PVOID, ::B75B49478EE02914*))((::PBYTE)hIl2Cpp + BD1177EC22E62A07_AD4392EE78F647A4_OFFSET))(this, EAE1E02E4A8E7ADC);
	}
};
