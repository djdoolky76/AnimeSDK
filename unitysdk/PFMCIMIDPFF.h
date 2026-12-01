#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFGKKPDJMBA.h"
#include "unitysdk/NIICOPLPCDG.h"

class GJDANCPELHK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PFMCIMIDPFF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7C6770)
#define PFMCIMIDPFF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E7C6B90)
#define PFMCIMIDPFF_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x1E7C6980)
#define PFMCIMIDPFF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E7C6A20)
#define PFMCIMIDPFF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7C6B40)
#define PFMCIMIDPFF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7C6AC0)
#define PFMCIMIDPFF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7C6D50)
#define PFMCIMIDPFF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7C6730)
#define PFMCIMIDPFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7C66E0)

inline static constexpr unsigned int PFMCIMIDPFF_TypeDefinitionIndex = 12854;

class PFMCIMIDPFF
{
public:
	::Il2CppArray<::GJDANCPELHK*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::NIICOPLPCDG KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMCIMIDPFF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMCIMIDPFF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PFMCIMIDPFF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + PFMCIMIDPFF_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMCIMIDPFF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMCIMIDPFF_HLAKNAIHFME_OFFSET))(this);
	}

	::GJDANCPELHK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GJDANCPELHK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PFMCIMIDPFF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::GJDANCPELHK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GJDANCPELHK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PFMCIMIDPFF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GJDANCPELHK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GJDANCPELHK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFMCIMIDPFF_HEOCKCBIPIM_OFFSET))(this);
	}
};
