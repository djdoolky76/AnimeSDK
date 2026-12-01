#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDCDLOLCLMF.h"

class LOJJOHIHACI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PMIDEEOJMPL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C6B1B0)
#define PMIDEEOJMPL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18C6B700)
#define PMIDEEOJMPL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18C6B8C0)
#define PMIDEEOJMPL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C6B440)
#define PMIDEEOJMPL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C6B3C0)
#define PMIDEEOJMPL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C6B4E0)
#define PMIDEEOJMPL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C6B170)
#define PMIDEEOJMPL__CTOR_OFFSET UNITYSDK_OFFSET(0x18C6B490)

inline static constexpr unsigned int PMIDEEOJMPL_TypeDefinitionIndex = 12229;

class PMIDEEOJMPL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::EDCDLOLCLMF KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::LOJJOHIHACI*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMIDEEOJMPL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMIDEEOJMPL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PMIDEEOJMPL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMIDEEOJMPL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMIDEEOJMPL_HLAKNAIHFME_OFFSET))(this);
	}

	::LOJJOHIHACI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LOJJOHIHACI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMIDEEOJMPL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::LOJJOHIHACI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LOJJOHIHACI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMIDEEOJMPL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LOJJOHIHACI*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LOJJOHIHACI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMIDEEOJMPL_HEOCKCBIPIM_OFFSET))(this);
	}
};
