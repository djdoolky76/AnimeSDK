#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAGCNHMGFDO.h"
#include "unitysdk/NFGKKPDJMBA.h"

class MKMNBLIPHGA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FGAMPOOFKBC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x157273F0)
#define FGAMPOOFKBC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15727E50)
#define FGAMPOOFKBC_DMKKJOAEAKL_OFFSET UNITYSDK_OFFSET(0x15727DD0)
#define FGAMPOOFKBC_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x15727640)
#define FGAMPOOFKBC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x15727A90)
#define FGAMPOOFKBC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15727C70)
#define FGAMPOOFKBC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15727B50)
#define FGAMPOOFKBC_IHJBCCBNEEF_OFFSET UNITYSDK_OFFSET(0x15727E30)
#define FGAMPOOFKBC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x157280A0)
#define FGAMPOOFKBC_MNKNLKIECMA_OFFSET UNITYSDK_OFFSET(0x15728300)
#define FGAMPOOFKBC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x157273B0)
#define FGAMPOOFKBC__CTOR_OFFSET UNITYSDK_OFFSET(0x15727CF0)

inline static constexpr unsigned int FGAMPOOFKBC_TypeDefinitionIndex = 59224;

class FGAMPOOFKBC
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* ANKGLOIPHEB; // 0x28
	::Il2CppArray<::MKMNBLIPHGA*>* LHGKCHCNPEH; // 0x30
	::AAGCNHMGFDO KCEHKENCMFF; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAMPOOFKBC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAMPOOFKBC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FGAMPOOFKBC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + FGAMPOOFKBC_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAMPOOFKBC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAMPOOFKBC_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void DMKKJOAEAKL(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + FGAMPOOFKBC_DMKKJOAEAKL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* IHJBCCBNEEF()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAMPOOFKBC_IHJBCCBNEEF_OFFSET))(this);
	}

	::Il2CppArray<::MKMNBLIPHGA*>* HEOCKCBIPIM()
	{
		return ((::Il2CppArray<::MKMNBLIPHGA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGAMPOOFKBC_HEOCKCBIPIM_OFFSET))(this);
	}

	::MKMNBLIPHGA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MKMNBLIPHGA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FGAMPOOFKBC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::MKMNBLIPHGA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MKMNBLIPHGA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FGAMPOOFKBC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MNKNLKIECMA(::NFGKKPDJMBA JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + FGAMPOOFKBC_MNKNLKIECMA_OFFSET))(this, JHCNJMPAMGC);
	}
};
