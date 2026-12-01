#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define CHJKBIMMDHP_BCDLFIBCBIJ_OFFSET UNITYSDK_OFFSET(0x827ED0)
#define CHJKBIMMDHP_CDFDIKKEPBC_OFFSET UNITYSDK_OFFSET(0x828060)
#define CHJKBIMMDHP_GELGNMKPJOH_OFFSET UNITYSDK_OFFSET(0x827FB0)
#define CHJKBIMMDHP_HPGELKIDGAH_OFFSET UNITYSDK_OFFSET(0x827F90)
#define CHJKBIMMDHP_KFCFLKJEDFH_OFFSET UNITYSDK_OFFSET(0x827F40)
#define CHJKBIMMDHP_OCEICPKFBHE_OFFSET UNITYSDK_OFFSET(0x827F30)
#define CHJKBIMMDHP_OMBNNDCHNIA_OFFSET UNITYSDK_OFFSET(0x827FA0)

inline static constexpr unsigned int CHJKBIMMDHP_TypeDefinitionIndex = 61437;

struct alignas(4) CHJKBIMMDHP
{
	::System::UInt64 ADPHBBJFJDB; // 0x10
	::System::UInt64 KFBNIILMAFH; // 0x18
	::System::UInt64 JLEDJCKBGHB; // 0x20
	::System::UInt64 JHMOMNLJHEA; // 0x28
	::System::UInt64 ELNGCCCMHPK; // 0x30
	::System::UInt64 BCICJNDDEFP; // 0x38
	::System::UInt64 ENANJJFJPBB; // 0x40
	::System::UInt64 NILKIANKKDG; // 0x48
	::System::Byte OMGJGGPPPAE; // 0x50

	::System::Void BCDLFIBCBIJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJKBIMMDHP_BCDLFIBCBIJ_OFFSET))(this);
	}

	::System::Void OCEICPKFBHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJKBIMMDHP_OCEICPKFBHE_OFFSET))(this);
	}

	::System::Boolean KFCFLKJEDFH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJKBIMMDHP_KFCFLKJEDFH_OFFSET))(this);
	}

	::System::UInt64 HPGELKIDGAH(::System::Int32 FGNNFDEKALL)
	{
		return ((::System::UInt64(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHJKBIMMDHP_HPGELKIDGAH_OFFSET))(this, FGNNFDEKALL);
	}

	::System::Void OMBNNDCHNIA(::System::Int32 BIOCAHKFBAA, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + CHJKBIMMDHP_OMBNNDCHNIA_OFFSET))(this, BIOCAHKFBAA, HNKPIJBBEMN);
	}

	::System::Boolean GELGNMKPJOH(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHJKBIMMDHP_GELGNMKPJOH_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void CDFDIKKEPBC(::System::UInt64& FFGJHCKLDFF, ::System::Int32 PCLDNDLGPHO, ::System::Int32 LKKFGFDKHLA, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64&, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + CHJKBIMMDHP_CDFDIKKEPBC_OFFSET))(this, FFGJHCKLDFF, PCLDNDLGPHO, LKKFGFDKHLA, HNKPIJBBEMN);
	}
};
