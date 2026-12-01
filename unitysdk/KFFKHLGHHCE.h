#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMDMEJHABLD.h"
#include "unitysdk/NFGKKPDJMBA.h"

class AIPEHMNEPMM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KFFKHLGHHCE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158C8D00)
#define KFFKHLGHHCE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x158C9640)
#define KFFKHLGHHCE_DKOILKOOFDN_OFFSET UNITYSDK_OFFSET(0x158C9B20)
#define KFFKHLGHHCE_FILCCPAAHIG_OFFSET UNITYSDK_OFFSET(0x158C9800)
#define KFFKHLGHHCE_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x158C8F10)
#define KFFKHLGHHCE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x158C93F0)
#define KFFKHLGHHCE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158C9510)
#define KFFKHLGHHCE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158C9490)
#define KFFKHLGHHCE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x158C9900)
#define KFFKHLGHHCE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158C8CC0)
#define KFFKHLGHHCE__CTOR_OFFSET UNITYSDK_OFFSET(0x158C9560)

inline static constexpr unsigned int KFFKHLGHHCE_TypeDefinitionIndex = 12094;

class KFFKHLGHHCE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* MLOOECDDNDN; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::Il2CppArray<::AIPEHMNEPMM*>* LHGKCHCNPEH; // 0x38
	::HMDMEJHABLD KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFKHLGHHCE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFKHLGHHCE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KFFKHLGHHCE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + KFFKHLGHHCE_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFKHLGHHCE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFKHLGHHCE_HLAKNAIHFME_OFFSET))(this);
	}

	::AIPEHMNEPMM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AIPEHMNEPMM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFFKHLGHHCE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::List_1<::System::Int32>* FILCCPAAHIG(::System::Int32 PKLLJJCNPHE)
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFFKHLGHHCE_FILCCPAAHIG_OFFSET))(this, PKLLJJCNPHE);
	}

	::System::Int32 DKOILKOOFDN(::System::Int32 PKLLJJCNPHE)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFFKHLGHHCE_DKOILKOOFDN_OFFSET))(this, PKLLJJCNPHE);
	}

	::AIPEHMNEPMM* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AIPEHMNEPMM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KFFKHLGHHCE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AIPEHMNEPMM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AIPEHMNEPMM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFKHLGHHCE_HEOCKCBIPIM_OFFSET))(this);
	}
};
