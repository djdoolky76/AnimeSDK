#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAEJLMHONPM.h"
#include "unitysdk/NFGKKPDJMBA.h"

class DMLJHIDEPFH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PKLJKDLFCNI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F163AF0)
#define PKLJKDLFCNI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1F1645E0)
#define PKLJKDLFCNI_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1F163D80)
#define PKLJKDLFCNI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1F164540)
#define PKLJKDLFCNI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F164270)
#define PKLJKDLFCNI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F163D00)
#define PKLJKDLFCNI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1F164310)
#define PKLJKDLFCNI_NADOLLGKBDO_OFFSET UNITYSDK_OFFSET(0x1F1641B0)
#define PKLJKDLFCNI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F163AB0)
#define PKLJKDLFCNI__CTOR_OFFSET UNITYSDK_OFFSET(0x1F1642C0)

inline static constexpr unsigned int PKLJKDLFCNI_TypeDefinitionIndex = 12742;

class PKLJKDLFCNI
{
public:
	::Il2CppArray<::DMLJHIDEPFH*>* LHGKCHCNPEH; // 0x20
	::DAEJLMHONPM KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLJKDLFCNI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLJKDLFCNI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PKLJKDLFCNI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLJKDLFCNI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + PKLJKDLFCNI_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLJKDLFCNI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void NADOLLGKBDO(::System::Int32 AIHPHMAOOJG, ::System::Int32 BDJBFJEFENH, ::System::Int32 PPBJIGEKFLJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PKLJKDLFCNI_NADOLLGKBDO_OFFSET))(this, AIHPHMAOOJG, BDJBFJEFENH, PPBJIGEKFLJ);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DMLJHIDEPFH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DMLJHIDEPFH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLJKDLFCNI_HEOCKCBIPIM_OFFSET))(this);
	}

	::DMLJHIDEPFH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DMLJHIDEPFH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKLJKDLFCNI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::DMLJHIDEPFH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DMLJHIDEPFH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKLJKDLFCNI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
