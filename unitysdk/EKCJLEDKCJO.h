#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKAJBOCLFPN.h"

class AJCAHLIGHFD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EKCJLEDKCJO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1798DAC0)
#define EKCJLEDKCJO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1798E380)
#define EKCJLEDKCJO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1798E100)
#define EKCJLEDKCJO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1798DC80)
#define EKCJLEDKCJO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1798DC70)
#define EKCJLEDKCJO_JPDAOIKMDJL_OFFSET UNITYSDK_OFFSET(0x1798DCF0)
#define EKCJLEDKCJO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1798E1A0)
#define EKCJLEDKCJO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1798DA80)
#define EKCJLEDKCJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1798DCD0)

inline static constexpr unsigned int EKCJLEDKCJO_TypeDefinitionIndex = 16819;

class EKCJLEDKCJO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::AJCAHLIGHFD*>* LHGKCHCNPEH; // 0x28
	::CKAJBOCLFPN KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKCJLEDKCJO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKCJLEDKCJO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EKCJLEDKCJO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKCJLEDKCJO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKCJLEDKCJO_HLAKNAIHFME_OFFSET))(this);
	}

	::AJCAHLIGHFD* JPDAOIKMDJL(::System::Int32 JIHDGCFLHGI)
	{
		return ((::AJCAHLIGHFD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EKCJLEDKCJO_JPDAOIKMDJL_OFFSET))(this, JIHDGCFLHGI);
	}

	::AJCAHLIGHFD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AJCAHLIGHFD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EKCJLEDKCJO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::AJCAHLIGHFD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AJCAHLIGHFD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EKCJLEDKCJO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AJCAHLIGHFD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AJCAHLIGHFD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKCJLEDKCJO_HEOCKCBIPIM_OFFSET))(this);
	}
};
