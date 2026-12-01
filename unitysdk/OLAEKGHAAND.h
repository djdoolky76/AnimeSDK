#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/OMBPKGLHEMC.h"

class PKCGFJAOLOJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OLAEKGHAAND_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1AB8DC60)
#define OLAEKGHAAND_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1AB8E570)
#define OLAEKGHAAND_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1AB8DE70)
#define OLAEKGHAAND_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1AB8E180)
#define OLAEKGHAAND_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1AB8E2B0)
#define OLAEKGHAAND_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1AB8E220)
#define OLAEKGHAAND_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1AB8E350)
#define OLAEKGHAAND_NPPIGCHBFLF_OFFSET UNITYSDK_OFFSET(0x1AB8E730)
#define OLAEKGHAAND_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1AB8DC20)
#define OLAEKGHAAND__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB8E300)

inline static constexpr unsigned int OLAEKGHAAND_TypeDefinitionIndex = 11426;

class OLAEKGHAAND
{
public:
	::OMBPKGLHEMC KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::PKCGFJAOLOJ*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* OIINDCNDBJB; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAEKGHAAND__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAEKGHAAND_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OLAEKGHAAND_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + OLAEKGHAAND_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAEKGHAAND_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAEKGHAAND_HLAKNAIHFME_OFFSET))(this);
	}

	::PKCGFJAOLOJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PKCGFJAOLOJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLAEKGHAAND_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PKCGFJAOLOJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PKCGFJAOLOJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAEKGHAAND_HEOCKCBIPIM_OFFSET))(this);
	}

	::PKCGFJAOLOJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PKCGFJAOLOJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLAEKGHAAND_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Int32 NPPIGCHBFLF(::System::Int32 NAOOJMBJMCH)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLAEKGHAAND_NPPIGCHBFLF_OFFSET))(this, NAOOJMBJMCH);
	}
};
