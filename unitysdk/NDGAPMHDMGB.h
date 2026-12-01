#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACHLBCKPNBD.h"

class AEMGNMNLFAJ;
class FFGLCICKGJC;

#define NDGAPMHDMGB_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x14FDFBF0)
#define NDGAPMHDMGB_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x14FDFBE0)
#define NDGAPMHDMGB__CTOR_OFFSET UNITYSDK_OFFSET(0x14FDFAD0)

inline static constexpr unsigned int NDGAPMHDMGB_TypeDefinitionIndex = 48328;

class NDGAPMHDMGB : public ::ACHLBCKPNBD
{
public:
	::FFGLCICKGJC* JHGIBLBPCCG; // 0x30
	::AEMGNMNLFAJ* CKBOMHMGDEE; // 0x38

	::System::Void _ctor(::AEMGNMNLFAJ* JFOCNGJBBPF, ::System::Boolean FBDPCGHOLHB)
	{
		return ((::System::Void(*)(::PVOID, ::AEMGNMNLFAJ*, ::System::Boolean))((::PBYTE)hIl2Cpp + NDGAPMHDMGB__CTOR_OFFSET))(this, JFOCNGJBBPF, FBDPCGHOLHB);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NDGAPMHDMGB_NENCLCNECHM_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDGAPMHDMGB_NEEPDNJDOEE_OFFSET))(this);
	}
};
