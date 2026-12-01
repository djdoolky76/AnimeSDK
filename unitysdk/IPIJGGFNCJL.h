#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APOCLKLHICD.h"
#include "unitysdk/NFGKKPDJMBA.h"

class ACHDFNHKJBG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IPIJGGFNCJL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17438C90)
#define IPIJGGFNCJL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17439360)
#define IPIJGGFNCJL_EGDJEPOEBAD_OFFSET UNITYSDK_OFFSET(0x174395C0)
#define IPIJGGFNCJL_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x17438EA0)
#define IPIJGGFNCJL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17438FD0)
#define IPIJGGFNCJL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x174390F0)
#define IPIJGGFNCJL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17439070)
#define IPIJGGFNCJL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17439140)
#define IPIJGGFNCJL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17438C50)
#define IPIJGGFNCJL__CTOR_OFFSET UNITYSDK_OFFSET(0x17438C00)

inline static constexpr unsigned int IPIJGGFNCJL_TypeDefinitionIndex = 9622;

class IPIJGGFNCJL
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::APOCLKLHICD KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::ACHDFNHKJBG*>* KCFDLILNHHB; // 0x48
	::Il2CppArray<::ACHDFNHKJBG*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIJGGFNCJL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIJGGFNCJL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IPIJGGFNCJL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + IPIJGGFNCJL_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIJGGFNCJL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIJGGFNCJL_HLAKNAIHFME_OFFSET))(this);
	}

	::ACHDFNHKJBG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ACHDFNHKJBG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IPIJGGFNCJL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ACHDFNHKJBG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ACHDFNHKJBG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIJGGFNCJL_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* EGDJEPOEBAD()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIJGGFNCJL_EGDJEPOEBAD_OFFSET))(this);
	}

	::ACHDFNHKJBG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ACHDFNHKJBG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IPIJGGFNCJL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
