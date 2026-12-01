#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KBDBLOANGBC.h"

class HILOEOJNLBL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ALKMJNDKMLL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17F752A0)
#define ALKMJNDKMLL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17F75690)
#define ALKMJNDKMLL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17F75860)
#define ALKMJNDKMLL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17F75460)
#define ALKMJNDKMLL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17F75450)
#define ALKMJNDKMLL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17F754B0)
#define ALKMJNDKMLL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17F75260)
#define ALKMJNDKMLL__CTOR_OFFSET UNITYSDK_OFFSET(0x17F75240)

inline static constexpr unsigned int ALKMJNDKMLL_TypeDefinitionIndex = 14423;

class ALKMJNDKMLL
{
public:
	::Il2CppArray<::HILOEOJNLBL*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::KBDBLOANGBC KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKMJNDKMLL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKMJNDKMLL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ALKMJNDKMLL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKMJNDKMLL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKMJNDKMLL_HLAKNAIHFME_OFFSET))(this);
	}

	::HILOEOJNLBL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HILOEOJNLBL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALKMJNDKMLL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::HILOEOJNLBL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HILOEOJNLBL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALKMJNDKMLL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HILOEOJNLBL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HILOEOJNLBL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKMJNDKMLL_HEOCKCBIPIM_OFFSET))(this);
	}
};
