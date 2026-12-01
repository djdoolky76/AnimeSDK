#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }

#define HCIOOPCKIAI_BBGCCENMANI_OFFSET UNITYSDK_OFFSET(0x13BB9200)
#define HCIOOPCKIAI_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x13BB9070)
#define HCIOOPCKIAI_GAMBEJPPGJK_OFFSET UNITYSDK_OFFSET(0x13BB9160)
#define HCIOOPCKIAI_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x13BB9170)
#define HCIOOPCKIAI_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x13BB9100)
#define HCIOOPCKIAI__CCTOR_OFFSET UNITYSDK_OFFSET(0x13BB8FF0)
#define HCIOOPCKIAI__CTOR_OFFSET UNITYSDK_OFFSET(0x13BB9060)

inline static constexpr unsigned int HCIOOPCKIAI_TypeDefinitionIndex = 58705;

class HCIOOPCKIAI : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x142; // 0x0
	::System::String* _GDOJJLMEEJK_k__BackingField; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HCIOOPCKIAI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCIOOPCKIAI__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCIOOPCKIAI_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::String* HKHNLIMDKJA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + HCIOOPCKIAI_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, HKHNLIMDKJA);
	}

	::System::String* GAMBEJPPGJK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCIOOPCKIAI_GAMBEJPPGJK_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCIOOPCKIAI_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void BBGCCENMANI(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HCIOOPCKIAI_BBGCCENMANI_OFFSET))(this, HNKPIJBBEMN);
	}
};
