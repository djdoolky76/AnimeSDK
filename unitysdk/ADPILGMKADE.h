#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMOJHKPLMHH.h"

class LHLFLOFALON;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ADPILGMKADE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16CCE840)
#define ADPILGMKADE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16CCEB70)
#define ADPILGMKADE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16CCED30)
#define ADPILGMKADE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16CCEAD0)
#define ADPILGMKADE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16CCEA50)
#define ADPILGMKADE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16CCEDD0)
#define ADPILGMKADE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16CCE800)
#define ADPILGMKADE__CTOR_OFFSET UNITYSDK_OFFSET(0x16CCEB20)

inline static constexpr unsigned int ADPILGMKADE_TypeDefinitionIndex = 12167;

class ADPILGMKADE
{
public:
	::CMOJHKPLMHH KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::LHLFLOFALON*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPILGMKADE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPILGMKADE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ADPILGMKADE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPILGMKADE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPILGMKADE_HLAKNAIHFME_OFFSET))(this);
	}

	::LHLFLOFALON* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LHLFLOFALON*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ADPILGMKADE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LHLFLOFALON*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LHLFLOFALON*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPILGMKADE_HEOCKCBIPIM_OFFSET))(this);
	}

	::LHLFLOFALON* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LHLFLOFALON*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ADPILGMKADE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
