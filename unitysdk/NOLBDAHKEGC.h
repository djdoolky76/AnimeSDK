#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENFFCJOIJFJ.h"
#include "unitysdk/NFGKKPDJMBA.h"

class IAJNALLHELH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NOLBDAHKEGC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB7FCD0)
#define NOLBDAHKEGC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1AB805D0)
#define NOLBDAHKEGC_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1AB7FEE0)
#define NOLBDAHKEGC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1AB80460)
#define NOLBDAHKEGC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB80580)
#define NOLBDAHKEGC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB80500)
#define NOLBDAHKEGC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1AB80820)
#define NOLBDAHKEGC_NGHLAIJDKBI_OFFSET UNITYSDK_OFFSET(0x1AB80790)
#define NOLBDAHKEGC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB7FC90)
#define NOLBDAHKEGC_OKBAIMPHKEL_OFFSET UNITYSDK_OFFSET(0x1AB80A40)
#define NOLBDAHKEGC__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB7FBE0)

inline static constexpr unsigned int NOLBDAHKEGC_TypeDefinitionIndex = 10401;

class NOLBDAHKEGC
{
public:
	::ENFFCJOIJFJ KCEHKENCMFF; // 0x20
	::Il2CppArray<::IAJNALLHELH*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* FLAFGAAANOJ; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLBDAHKEGC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLBDAHKEGC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NOLBDAHKEGC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + NOLBDAHKEGC_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLBDAHKEGC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLBDAHKEGC_HLAKNAIHFME_OFFSET))(this);
	}

	::IAJNALLHELH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IAJNALLHELH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NOLBDAHKEGC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IAJNALLHELH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IAJNALLHELH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLBDAHKEGC_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Int32 NGHLAIJDKBI(::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NOLBDAHKEGC_NGHLAIJDKBI_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}

	::IAJNALLHELH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IAJNALLHELH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NOLBDAHKEGC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::System::Int32>* OKBAIMPHKEL(::System::Int32 LCEPGOEFNCI)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NOLBDAHKEGC_OKBAIMPHKEL_OFFSET))(this, LCEPGOEFNCI);
	}
};
