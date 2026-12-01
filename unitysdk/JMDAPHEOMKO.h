#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JMDAPHEOMKO_AEOGBPLGKKC_OFFSET UNITYSDK_OFFSET(0x1A0B4770)
#define JMDAPHEOMKO_BHIMCNNFCME_OFFSET UNITYSDK_OFFSET(0x1A0B4470)
#define JMDAPHEOMKO_CAGHJKBBFLJ_OFFSET UNITYSDK_OFFSET(0x1A0B4750)
#define JMDAPHEOMKO_CNKHLIILFOA_OFFSET UNITYSDK_OFFSET(0x1A0B4480)
#define JMDAPHEOMKO_DIGJNPILPGD_OFFSET UNITYSDK_OFFSET(0x1A0B4780)
#define JMDAPHEOMKO_DJOKBBIJIBE_OFFSET UNITYSDK_OFFSET(0x1A0B4760)
#define JMDAPHEOMKO_EABLICACHOH_OFFSET UNITYSDK_OFFSET(0x1A0B4490)
#define JMDAPHEOMKO_FPBDJMMBLKE_OFFSET UNITYSDK_OFFSET(0x1A0B45F0)
#define JMDAPHEOMKO_JFEHMHJJGHI_OFFSET UNITYSDK_OFFSET(0x1A0B45E0)
#define JMDAPHEOMKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0B4460)

inline static constexpr unsigned int JMDAPHEOMKO_TypeDefinitionIndex = 61190;

class JMDAPHEOMKO : public ::System::Object
{
public:
	// static const ::System::Int32 GKAMFPJDKFN = 0x10; // 0x0
	// static const ::System::Byte DOPJJDJCGLG = 0x4C; // 0x0
	// static const ::System::Byte LPFCPAKJGEF = 0x42; // 0x0
	// static const ::System::Byte IDKBJPGNDDL = 0x45; // 0x0
	::Il2CppArray<::System::Byte>* BJIDMDPMION; // 0x10
	::System::Int32 _PJONFFLILMI_k__BackingField; // 0x18
	::System::Single _KMPNOFDKNGB_k__BackingField; // 0x1C
	::System::UInt16 _DFIJHCNONME_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDAPHEOMKO__CTOR_OFFSET))(this);
	}

	::System::Int32 BHIMCNNFCME()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDAPHEOMKO_BHIMCNNFCME_OFFSET))(this);
	}

	::System::Single CNKHLIILFOA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDAPHEOMKO_CNKHLIILFOA_OFFSET))(this);
	}

	::System::Single EABLICACHOH(::System::Single AHNPPAHNGAF)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JMDAPHEOMKO_EABLICACHOH_OFFSET))(this, AHNPPAHNGAF);
	}

	::System::Void JFEHMHJJGHI(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JMDAPHEOMKO_JFEHMHJJGHI_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Boolean FPBDJMMBLKE(::Il2CppArray<::System::Byte>* BJJEIMJAFLK, ::JMDAPHEOMKO*& PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::Il2CppArray<::System::Byte>*, ::JMDAPHEOMKO*&))((::PBYTE)hIl2Cpp + JMDAPHEOMKO_FPBDJMMBLKE_OFFSET))(BJJEIMJAFLK, PHHDCIKMJBO);
	}

	::System::Void CAGHJKBBFLJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JMDAPHEOMKO_CAGHJKBBFLJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOKBBIJIBE(::System::UInt16 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + JMDAPHEOMKO_DJOKBBIJIBE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt16 AEOGBPLGKKC()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDAPHEOMKO_AEOGBPLGKKC_OFFSET))(this);
	}

	::System::Single DIGJNPILPGD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JMDAPHEOMKO_DIGJNPILPGD_OFFSET))(this);
	}
};
