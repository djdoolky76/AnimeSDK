#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJKFCKICPMA.h"

class MMIOEJMABEC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LANAEGMCGMG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16968180)
#define LANAEGMCGMG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x169684B0)
#define LANAEGMCGMG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16968670)
#define LANAEGMCGMG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16968410)
#define LANAEGMCGMG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16968390)
#define LANAEGMCGMG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16968710)
#define LANAEGMCGMG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16968140)
#define LANAEGMCGMG__CTOR_OFFSET UNITYSDK_OFFSET(0x16968460)

inline static constexpr unsigned int LANAEGMCGMG_TypeDefinitionIndex = 9463;

class LANAEGMCGMG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::MMIOEJMABEC*>* LHGKCHCNPEH; // 0x30
	::DJKFCKICPMA KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANAEGMCGMG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LANAEGMCGMG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LANAEGMCGMG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANAEGMCGMG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANAEGMCGMG_HLAKNAIHFME_OFFSET))(this);
	}

	::MMIOEJMABEC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MMIOEJMABEC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LANAEGMCGMG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MMIOEJMABEC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MMIOEJMABEC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LANAEGMCGMG_HEOCKCBIPIM_OFFSET))(this);
	}

	::MMIOEJMABEC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MMIOEJMABEC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LANAEGMCGMG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
