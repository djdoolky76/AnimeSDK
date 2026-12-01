#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCBLJOLHHHA.h"

class GMDPICCABHA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OOGKKGEAAMM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA2B4D0)
#define OOGKKGEAAMM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1DA2B8A0)
#define OOGKKGEAAMM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1DA2B800)
#define OOGKKGEAAMM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA2B760)
#define OOGKKGEAAMM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA2B6E0)
#define OOGKKGEAAMM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1DA2BA60)
#define OOGKKGEAAMM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA2B490)
#define OOGKKGEAAMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA2B7B0)

inline static constexpr unsigned int OOGKKGEAAMM_TypeDefinitionIndex = 15813;

class OOGKKGEAAMM
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::NCBLJOLHHHA KCEHKENCMFF; // 0x30
	::Il2CppArray<::GMDPICCABHA*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOGKKGEAAMM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOGKKGEAAMM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OOGKKGEAAMM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOGKKGEAAMM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOGKKGEAAMM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GMDPICCABHA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GMDPICCABHA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOGKKGEAAMM_HEOCKCBIPIM_OFFSET))(this);
	}

	::GMDPICCABHA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GMDPICCABHA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OOGKKGEAAMM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::GMDPICCABHA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GMDPICCABHA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OOGKKGEAAMM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
