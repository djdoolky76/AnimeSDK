#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDFKHIJIEKI.h"

class GBPPBCHBPLN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FHLFNBAELLA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C17120)
#define FHLFNBAELLA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16C17400)
#define FHLFNBAELLA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16C175C0)
#define FHLFNBAELLA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C173B0)
#define FHLFNBAELLA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C17330)
#define FHLFNBAELLA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C17660)
#define FHLFNBAELLA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C170E0)
#define FHLFNBAELLA__CTOR_OFFSET UNITYSDK_OFFSET(0x16C17090)

inline static constexpr unsigned int FHLFNBAELLA_TypeDefinitionIndex = 14610;

class FHLFNBAELLA
{
public:
	::Il2CppArray<::GBPPBCHBPLN*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::GDFKHIJIEKI KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLFNBAELLA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLFNBAELLA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FHLFNBAELLA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLFNBAELLA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLFNBAELLA_HLAKNAIHFME_OFFSET))(this);
	}

	::GBPPBCHBPLN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GBPPBCHBPLN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FHLFNBAELLA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GBPPBCHBPLN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GBPPBCHBPLN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHLFNBAELLA_HEOCKCBIPIM_OFFSET))(this);
	}

	::GBPPBCHBPLN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GBPPBCHBPLN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FHLFNBAELLA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
