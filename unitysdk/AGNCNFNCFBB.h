#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMBJHABGNEP.h"

class FBBEBGMNMIK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AGNCNFNCFBB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AC8DD0)
#define AGNCNFNCFBB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17AC9080)
#define AGNCNFNCFBB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17AC92B0)
#define AGNCNFNCFBB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AC8FA0)
#define AGNCNFNCFBB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AC8F80)
#define AGNCNFNCFBB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17AC9350)
#define AGNCNFNCFBB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AC8D90)
#define AGNCNFNCFBB__CTOR_OFFSET UNITYSDK_OFFSET(0x17AC8FF0)

inline static constexpr unsigned int AGNCNFNCFBB_TypeDefinitionIndex = 12372;

class AGNCNFNCFBB
{
public:
	::PMBJHABGNEP KCEHKENCMFF; // 0x20
	::Il2CppArray<::FBBEBGMNMIK*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::FBBEBGMNMIK*>* JHJIKOPNEKH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNCNFNCFBB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNCNFNCFBB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AGNCNFNCFBB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNCNFNCFBB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNCNFNCFBB_HLAKNAIHFME_OFFSET))(this);
	}

	::FBBEBGMNMIK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FBBEBGMNMIK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGNCNFNCFBB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FBBEBGMNMIK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FBBEBGMNMIK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNCNFNCFBB_HEOCKCBIPIM_OFFSET))(this);
	}

	::FBBEBGMNMIK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FBBEBGMNMIK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGNCNFNCFBB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
