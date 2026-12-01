#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAKNNOBMFAA.h"
#include "unitysdk/NFGKKPDJMBA.h"

class JGDPLALACAJ;
class OHNLDMNGNAK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OKIPMDHBGMP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D551E00)
#define OKIPMDHBGMP_APHLLILAFNO_OFFSET UNITYSDK_OFFSET(0x1D553900)
#define OKIPMDHBGMP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D553740)
#define OKIPMDHBGMP_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1D552010)
#define OKIPMDHBGMP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D5536A0)
#define OKIPMDHBGMP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D553600)
#define OKIPMDHBGMP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D553580)
#define OKIPMDHBGMP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D5539B0)
#define OKIPMDHBGMP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D551DC0)
#define OKIPMDHBGMP_PAKMIGJCJAN_OFFSET UNITYSDK_OFFSET(0x1D552020)
#define OKIPMDHBGMP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D553650)

inline static constexpr unsigned int OKIPMDHBGMP_TypeDefinitionIndex = 18058;

class OKIPMDHBGMP
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::OHNLDMNGNAK*>* BCNDEILFALL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::Il2CppArray<::JGDPLALACAJ*>* LHGKCHCNPEH; // 0x38
	::JAKNNOBMFAA KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIPMDHBGMP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIPMDHBGMP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OKIPMDHBGMP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + OKIPMDHBGMP_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIPMDHBGMP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIPMDHBGMP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JGDPLALACAJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JGDPLALACAJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIPMDHBGMP_HEOCKCBIPIM_OFFSET))(this);
	}

	::OHNLDMNGNAK* APHLLILAFNO(::System::Int32 MFKIHEELKLP)
	{
		return ((::OHNLDMNGNAK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OKIPMDHBGMP_APHLLILAFNO_OFFSET))(this, MFKIHEELKLP);
	}

	::JGDPLALACAJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JGDPLALACAJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OKIPMDHBGMP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::JGDPLALACAJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JGDPLALACAJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OKIPMDHBGMP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void PAKMIGJCJAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIPMDHBGMP_PAKMIGJCJAN_OFFSET))(this);
	}
};
