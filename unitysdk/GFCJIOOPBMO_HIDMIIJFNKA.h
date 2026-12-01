#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define GFCJIOOPBMO_HIDMIIJFNKA_BBDHALBLPLM_OFFSET UNITYSDK_OFFSET(0x13A07960)
#define GFCJIOOPBMO_HIDMIIJFNKA_CNOBOGKDNFH_OFFSET UNITYSDK_OFFSET(0x13A07AE0)
#define GFCJIOOPBMO_HIDMIIJFNKA_EGHGPHLBPDA_OFFSET UNITYSDK_OFFSET(0x13A07A90)
#define GFCJIOOPBMO_HIDMIIJFNKA__CTOR_OFFSET UNITYSDK_OFFSET(0x13A07950)

inline static constexpr unsigned int GFCJIOOPBMO_HIDMIIJFNKA_TypeDefinitionIndex = 95805;

class GFCJIOOPBMO_HIDMIIJFNKA : public ::System::Object
{
public:
	::System::Action_1<::System::Object*>* ONADCGAAPKK; // 0x10
	::System::Int32 PPGHCGCBBCB; // 0x18
	::System::Int32 CJJGIGBDGFE; // 0x1C
	::System::UInt32 OAEODFBHFPO; // 0x20
	::System::Boolean EFCKAALGMDI; // 0x24
	::System::Boolean FBCJEFMIDFN; // 0x25
	::System::Boolean CEIJIHDKLAA; // 0x26

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCJIOOPBMO_HIDMIIJFNKA__CTOR_OFFSET))(this);
	}

	::System::Int32 BBDHALBLPLM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCJIOOPBMO_HIDMIIJFNKA_BBDHALBLPLM_OFFSET))(this);
	}

	::System::Boolean EGHGPHLBPDA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCJIOOPBMO_HIDMIIJFNKA_EGHGPHLBPDA_OFFSET))(this);
	}

	::System::Boolean CNOBOGKDNFH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCJIOOPBMO_HIDMIIJFNKA_CNOBOGKDNFH_OFFSET))(this);
	}
};
