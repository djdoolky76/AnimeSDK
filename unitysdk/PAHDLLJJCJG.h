#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONCLLIBMPND.h"

class AGGJJJHILCA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PAHDLLJJCJG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA2CBE0)
#define PAHDLLJJCJG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1DA2D130)
#define PAHDLLJJCJG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1DA2D2F0)
#define PAHDLLJJCJG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA2CE70)
#define PAHDLLJJCJG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA2CDF0)
#define PAHDLLJJCJG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1DA2CF10)
#define PAHDLLJJCJG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA2CBA0)
#define PAHDLLJJCJG__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA2CEC0)

inline static constexpr unsigned int PAHDLLJJCJG_TypeDefinitionIndex = 10426;

class PAHDLLJJCJG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::ONCLLIBMPND KCEHKENCMFF; // 0x30
	::Il2CppArray<::AGGJJJHILCA*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHDLLJJCJG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHDLLJJCJG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PAHDLLJJCJG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHDLLJJCJG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHDLLJJCJG_HLAKNAIHFME_OFFSET))(this);
	}

	::AGGJJJHILCA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AGGJJJHILCA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAHDLLJJCJG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::AGGJJJHILCA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AGGJJJHILCA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PAHDLLJJCJG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AGGJJJHILCA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AGGJJJHILCA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAHDLLJJCJG_HEOCKCBIPIM_OFFSET))(this);
	}
};
