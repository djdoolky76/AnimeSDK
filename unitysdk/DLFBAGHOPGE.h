#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHKPCOOKGPO.h"

#define DLFBAGHOPGE_GOIEMMMKENN_OFFSET UNITYSDK_OFFSET(0x2113D800)
#define DLFBAGHOPGE_KGNOCLMIDNH_OFFSET UNITYSDK_OFFSET(0x2113D5B0)
#define DLFBAGHOPGE_KIAFCCFHOFO_OFFSET UNITYSDK_OFFSET(0x2113D5D0)
#define DLFBAGHOPGE_NLAAINLMFNK_OFFSET UNITYSDK_OFFSET(0x2113D880)
#define DLFBAGHOPGE_NPLGBAHHMMB_OFFSET UNITYSDK_OFFSET(0x2113D750)
#define DLFBAGHOPGE__CTOR_OFFSET UNITYSDK_OFFSET(0x2113D5C0)

inline static constexpr unsigned int DLFBAGHOPGE_TypeDefinitionIndex = 18800;

class DLFBAGHOPGE : public ::CHKPCOOKGPO
{
public:
	::DLFBAGHOPGE* BJDECOODEEH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFBAGHOPGE__CTOR_OFFSET))(this);
	}

	::System::Boolean KGNOCLMIDNH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFBAGHOPGE_KGNOCLMIDNH_OFFSET))(this);
	}

	static ::System::Void KIAFCCFHOFO(::DLFBAGHOPGE* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::DLFBAGHOPGE*))((::PBYTE)hIl2Cpp + DLFBAGHOPGE_KIAFCCFHOFO_OFFSET))(BCEPDKEODDN);
	}

	static ::System::Void NPLGBAHHMMB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DLFBAGHOPGE_NPLGBAHHMMB_OFFSET))();
	}

	::System::Void GOIEMMMKENN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFBAGHOPGE_GOIEMMMKENN_OFFSET))(this);
	}

	static ::System::Void NLAAINLMFNK()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DLFBAGHOPGE_NLAAINLMFNK_OFFSET))();
	}
};
