#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define MCOHJIBALFG_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1691F540)
#define MCOHJIBALFG_HMMMLAGIFAG_OFFSET UNITYSDK_OFFSET(0x1691F5D0)
#define MCOHJIBALFG_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1691F5E0)
#define MCOHJIBALFG_OBBOHCJJOHP_OFFSET UNITYSDK_OFFSET(0x1691F6D0)
#define MCOHJIBALFG_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1691F670)
#define MCOHJIBALFG__CCTOR_OFFSET UNITYSDK_OFFSET(0x1691F4C0)
#define MCOHJIBALFG__CTOR_OFFSET UNITYSDK_OFFSET(0x1691F530)

inline static constexpr unsigned int MCOHJIBALFG_TypeDefinitionIndex = 62071;

class MCOHJIBALFG : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x161; // 0x0
	::System::UInt64 _NEKNEKIAPLC_k__BackingField; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MCOHJIBALFG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOHJIBALFG__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOHJIBALFG_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void HMMMLAGIFAG(::System::UInt64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MCOHJIBALFG_HMMMLAGIFAG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOHJIBALFG_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::UInt64 CJDHHKACOIJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MCOHJIBALFG_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, CJDHHKACOIJ);
	}

	::System::UInt64 OBBOHCJJOHP()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MCOHJIBALFG_OBBOHCJJOHP_OFFSET))(this);
	}
};
