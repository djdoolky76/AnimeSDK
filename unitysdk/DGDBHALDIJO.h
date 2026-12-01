#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MBHKACKKKOE.h"
#include "unitysdk/NFGKKPDJMBA.h"

class JLPLHCMGLPP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DGDBHALDIJO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168A5630)
#define DGDBHALDIJO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x168A6000)
#define DGDBHALDIJO_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x168A5840)
#define DGDBHALDIJO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x168A5F60)
#define DGDBHALDIJO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168A5EC0)
#define DGDBHALDIJO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168A5E40)
#define DGDBHALDIJO_IFBEMBCMAHK_OFFSET UNITYSDK_OFFSET(0x168A63E0)
#define DGDBHALDIJO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x168A61C0)
#define DGDBHALDIJO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168A55F0)
#define DGDBHALDIJO_PAKMIGJCJAN_OFFSET UNITYSDK_OFFSET(0x168A5850)
#define DGDBHALDIJO__CTOR_OFFSET UNITYSDK_OFFSET(0x168A5F10)

inline static constexpr unsigned int DGDBHALDIJO_TypeDefinitionIndex = 11195;

class DGDBHALDIJO
{
public:
	::Il2CppArray<::JLPLHCMGLPP*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* BCNDEILFALL; // 0x30
	::MBHKACKKKOE KCEHKENCMFF; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDBHALDIJO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDBHALDIJO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DGDBHALDIJO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + DGDBHALDIJO_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDBHALDIJO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDBHALDIJO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JLPLHCMGLPP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JLPLHCMGLPP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDBHALDIJO_HEOCKCBIPIM_OFFSET))(this);
	}

	::JLPLHCMGLPP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JLPLHCMGLPP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DGDBHALDIJO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void PAKMIGJCJAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDBHALDIJO_PAKMIGJCJAN_OFFSET))(this);
	}

	::JLPLHCMGLPP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JLPLHCMGLPP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DGDBHALDIJO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Int32>* IFBEMBCMAHK(::System::Int32 DDAGEABKNHI)
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DGDBHALDIJO_IFBEMBCMAHK_OFFSET))(this, DDAGEABKNHI);
	}
};
