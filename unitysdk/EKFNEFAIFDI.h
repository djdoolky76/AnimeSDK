#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBFFLNCALOO.h"
#include "unitysdk/NFGKKPDJMBA.h"

class IAKGNKGDJOC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EKFNEFAIFDI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x190C9670)
#define EKFNEFAIFDI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x190C9E40)
#define EKFNEFAIFDI_FCDOFOHJIHK_OFFSET UNITYSDK_OFFSET(0x190CA000)
#define EKFNEFAIFDI_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x190C9880)
#define EKFNEFAIFDI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x190C9C80)
#define EKFNEFAIFDI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x190C9DA0)
#define EKFNEFAIFDI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x190C9D20)
#define EKFNEFAIFDI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x190CA020)
#define EKFNEFAIFDI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x190C9630)
#define EKFNEFAIFDI__CTOR_OFFSET UNITYSDK_OFFSET(0x190C9DF0)

inline static constexpr unsigned int EKFNEFAIFDI_TypeDefinitionIndex = 9356;

class EKFNEFAIFDI
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::IAKGNKGDJOC*>* LHGKCHCNPEH; // 0x30
	::System::Collections::Generic::List_1<::IAKGNKGDJOC*>* MHKOGADENDG; // 0x38
	::JBFFLNCALOO KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKFNEFAIFDI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKFNEFAIFDI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EKFNEFAIFDI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + EKFNEFAIFDI_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKFNEFAIFDI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKFNEFAIFDI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IAKGNKGDJOC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IAKGNKGDJOC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKFNEFAIFDI_HEOCKCBIPIM_OFFSET))(this);
	}

	::IAKGNKGDJOC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IAKGNKGDJOC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EKFNEFAIFDI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::IAKGNKGDJOC*>* FCDOFOHJIHK()
	{
		return ((::System::Collections::Generic::List_1<::IAKGNKGDJOC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKFNEFAIFDI_FCDOFOHJIHK_OFFSET))(this);
	}

	::IAKGNKGDJOC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IAKGNKGDJOC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EKFNEFAIFDI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
