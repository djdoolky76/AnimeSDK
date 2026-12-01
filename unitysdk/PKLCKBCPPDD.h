#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIHAPADAMIC.h"

class FGNHDOGNAJG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PKLCKBCPPDD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D55FCA0)
#define PKLCKBCPPDD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D55FFD0)
#define PKLCKBCPPDD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D560190)
#define PKLCKBCPPDD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D55FF30)
#define PKLCKBCPPDD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D55FEB0)
#define PKLCKBCPPDD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D560230)
#define PKLCKBCPPDD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D55FC60)
#define PKLCKBCPPDD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D55FF80)

inline static constexpr unsigned int PKLCKBCPPDD_TypeDefinitionIndex = 11112;

class PKLCKBCPPDD
{
public:
	::CIHAPADAMIC KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::FGNHDOGNAJG*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLCKBCPPDD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLCKBCPPDD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PKLCKBCPPDD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLCKBCPPDD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLCKBCPPDD_HLAKNAIHFME_OFFSET))(this);
	}

	::FGNHDOGNAJG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FGNHDOGNAJG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKLCKBCPPDD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FGNHDOGNAJG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FGNHDOGNAJG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLCKBCPPDD_HEOCKCBIPIM_OFFSET))(this);
	}

	::FGNHDOGNAJG* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FGNHDOGNAJG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKLCKBCPPDD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
