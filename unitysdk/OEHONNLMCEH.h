#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/OMBOIIPJAHD.h"

class CCPPKGONIGI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OEHONNLMCEH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D54D6F0)
#define OEHONNLMCEH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D54DC40)
#define OEHONNLMCEH_FPBGBCGGDKA_OFFSET UNITYSDK_OFFSET(0x1D54DA80)
#define OEHONNLMCEH_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1D54D900)
#define OEHONNLMCEH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D54E020)
#define OEHONNLMCEH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D54DBA0)
#define OEHONNLMCEH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D54DB10)
#define OEHONNLMCEH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D54DE00)
#define OEHONNLMCEH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D54D6B0)
#define OEHONNLMCEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D54DBF0)

inline static constexpr unsigned int OEHONNLMCEH_TypeDefinitionIndex = 9994;

class OEHONNLMCEH
{
public:
	::Il2CppArray<::CCPPKGONIGI*>* LHGKCHCNPEH; // 0x20
	::Il2CppArray<::CCPPKGONIGI*>* JAAPMIGJEKM; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::OMBOIIPJAHD KCEHKENCMFF; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEHONNLMCEH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEHONNLMCEH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OEHONNLMCEH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + OEHONNLMCEH_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEHONNLMCEH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEHONNLMCEH_HLAKNAIHFME_OFFSET))(this);
	}

	::CCPPKGONIGI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CCPPKGONIGI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OEHONNLMCEH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::Il2CppArray<::CCPPKGONIGI*>* FPBGBCGGDKA()
	{
		return ((::Il2CppArray<::CCPPKGONIGI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEHONNLMCEH_FPBGBCGGDKA_OFFSET))(this);
	}

	::CCPPKGONIGI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CCPPKGONIGI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OEHONNLMCEH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CCPPKGONIGI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CCPPKGONIGI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEHONNLMCEH_HEOCKCBIPIM_OFFSET))(this);
	}
};
