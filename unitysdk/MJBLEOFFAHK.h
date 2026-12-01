#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACOHPDFAHBO.h"
#include "unitysdk/NFGKKPDJMBA.h"

class GCFLPECPKOF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MJBLEOFFAHK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14980140)
#define MJBLEOFFAHK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x149805B0)
#define MJBLEOFFAHK_HEOBEOBPJPM_OFFSET UNITYSDK_OFFSET(0x14980350)
#define MJBLEOFFAHK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x149803F0)
#define MJBLEOFFAHK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14980510)
#define MJBLEOFFAHK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14980490)
#define MJBLEOFFAHK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14980770)
#define MJBLEOFFAHK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14980100)
#define MJBLEOFFAHK__CTOR_OFFSET UNITYSDK_OFFSET(0x14980560)

inline static constexpr unsigned int MJBLEOFFAHK_TypeDefinitionIndex = 13397;

class MJBLEOFFAHK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::GCFLPECPKOF*>* LHGKCHCNPEH; // 0x28
	::ACOHPDFAHBO KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJBLEOFFAHK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJBLEOFFAHK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MJBLEOFFAHK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HEOBEOBPJPM(::NFGKKPDJMBA FAPFLAINMJM)
	{
		return ((::System::Void(*)(::PVOID, ::NFGKKPDJMBA))((::PBYTE)hIl2Cpp + MJBLEOFFAHK_HEOBEOBPJPM_OFFSET))(this, FAPFLAINMJM);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJBLEOFFAHK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJBLEOFFAHK_HLAKNAIHFME_OFFSET))(this);
	}

	::GCFLPECPKOF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GCFLPECPKOF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MJBLEOFFAHK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::GCFLPECPKOF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GCFLPECPKOF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MJBLEOFFAHK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GCFLPECPKOF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GCFLPECPKOF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJBLEOFFAHK_HEOCKCBIPIM_OFFSET))(this);
	}
};
