#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JJKANCDBKAM_NCHNGLNLNGE;

#define FHHEHPCKIAI_OOEIOPKAHIA_BFHNEPDBLFG_OFFSET UNITYSDK_OFFSET(0x1404F0B0)
#define FHHEHPCKIAI_OOEIOPKAHIA_LBHOJLIFBGE_OFFSET UNITYSDK_OFFSET(0x1404F2C0)
#define FHHEHPCKIAI_OOEIOPKAHIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1404F0A0)

inline static constexpr unsigned int FHHEHPCKIAI_OOEIOPKAHIA_TypeDefinitionIndex = 95164;

class FHHEHPCKIAI_OOEIOPKAHIA : public ::System::Object
{
public:
	::JJKANCDBKAM_NCHNGLNLNGE* IGLHGLLAAGD; // 0x10
	::System::UInt32 LLMGDPLPOLO; // 0x18
	::System::Boolean NFOBPKGFDDI; // 0x1C
	::System::Byte _padding0[0x3];
	::System::UInt32 BJMBIPNKKGN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_OOEIOPKAHIA__CTOR_OFFSET))(this);
	}

	::System::Void BFHNEPDBLFG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_OOEIOPKAHIA_BFHNEPDBLFG_OFFSET))(this);
	}

	::System::Void LBHOJLIFBGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_OOEIOPKAHIA_LBHOJLIFBGE_OFFSET))(this);
	}
};
