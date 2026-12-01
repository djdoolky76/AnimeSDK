#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKFGDNPDEKI.h"
#include "unitysdk/NFGKKPDJMBA.h"

class JKNMCNKOGLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KJOIFJGKGOD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C2E5A0)
#define KJOIFJGKGOD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18C2F2A0)
#define KJOIFJGKGOD_FNFCABIMHEN_OFFSET UNITYSDK_OFFSET(0x18C2EF90)
#define KJOIFJGKGOD_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x18C2E8A0)
#define KJOIFJGKGOD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18C2EDF0)
#define KJOIFJGKGOD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C2EE90)
#define KJOIFJGKGOD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C2E7B0)
#define KJOIFJGKGOD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C2F080)
#define KJOIFJGKGOD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C2E560)
#define KJOIFJGKGOD__CTOR_OFFSET UNITYSDK_OFFSET(0x18C2EEE0)

inline static constexpr unsigned int KJOIFJGKGOD_TypeDefinitionIndex = 15688;

class KJOIFJGKGOD
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::DKFGDNPDEKI KCEHKENCMFF; // 0x30
	::Il2CppArray<::JKNMCNKOGLI*>* LHGKCHCNPEH; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* PHPHKBIJIEO; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOIFJGKGOD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOIFJGKGOD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KJOIFJGKGOD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOIFJGKGOD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + KJOIFJGKGOD_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOIFJGKGOD_HLAKNAIHFME_OFFSET))(this);
	}

	::JKNMCNKOGLI* FNFCABIMHEN(::System::Int32 CGCNECKLAHH)
	{
		return ((::JKNMCNKOGLI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJOIFJGKGOD_FNFCABIMHEN_OFFSET))(this, CGCNECKLAHH);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JKNMCNKOGLI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JKNMCNKOGLI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOIFJGKGOD_HEOCKCBIPIM_OFFSET))(this);
	}

	::JKNMCNKOGLI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JKNMCNKOGLI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJOIFJGKGOD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::JKNMCNKOGLI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JKNMCNKOGLI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJOIFJGKGOD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
