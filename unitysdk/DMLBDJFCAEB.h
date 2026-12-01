#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFAIBDJLFBM.h"
#include "unitysdk/NFGKKPDJMBA.h"

class BCAMAEILGCL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DMLBDJFCAEB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145A2720)
#define DMLBDJFCAEB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x145A3050)
#define DMLBDJFCAEB_DOHBJLFKBPE_OFFSET UNITYSDK_OFFSET(0x145A2FA0)
#define DMLBDJFCAEB_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x145A2930)
#define DMLBDJFCAEB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x145A2D10)
#define DMLBDJFCAEB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145A2EA0)
#define DMLBDJFCAEB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145A2DB0)
#define DMLBDJFCAEB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145A26E0)
#define DMLBDJFCAEB__CTOR_OFFSET UNITYSDK_OFFSET(0x145A2EF0)

inline static constexpr unsigned int DMLBDJFCAEB_TypeDefinitionIndex = 13465;

class DMLBDJFCAEB
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::BCAMAEILGCL*>* LHGKCHCNPEH; // 0x30
	::JFAIBDJLFBM KCEHKENCMFF; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::BCAMAEILGCL*>* ICOCINPLCFO; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLBDJFCAEB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLBDJFCAEB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DMLBDJFCAEB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + DMLBDJFCAEB_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLBDJFCAEB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLBDJFCAEB_HLAKNAIHFME_OFFSET))(this);
	}

	::BCAMAEILGCL* DOHBJLFKBPE(::System::Int32 MBLKGIKIIOD)
	{
		return ((::BCAMAEILGCL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DMLBDJFCAEB_DOHBJLFKBPE_OFFSET))(this, MBLKGIKIIOD);
	}

	::System::Collections::Generic::IReadOnlyList_1<::BCAMAEILGCL*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::BCAMAEILGCL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLBDJFCAEB_HEOCKCBIPIM_OFFSET))(this);
	}

	::BCAMAEILGCL* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::BCAMAEILGCL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DMLBDJFCAEB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
