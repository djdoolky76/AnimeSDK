#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDFDIALIIHM.h"

class CKHMFJJNNIA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LKHIABOCFNN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D236D70)
#define LKHIABOCFNN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D237140)
#define LKHIABOCFNN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D2370A0)
#define LKHIABOCFNN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D237000)
#define LKHIABOCFNN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D236F80)
#define LKHIABOCFNN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D237300)
#define LKHIABOCFNN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D236D30)
#define LKHIABOCFNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D237050)

inline static constexpr unsigned int LKHIABOCFNN_TypeDefinitionIndex = 11040;

class LKHIABOCFNN
{
public:
	::JDFDIALIIHM KCEHKENCMFF; // 0x20
	::Il2CppArray<::CKHMFJJNNIA*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHIABOCFNN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHIABOCFNN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LKHIABOCFNN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHIABOCFNN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHIABOCFNN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CKHMFJJNNIA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CKHMFJJNNIA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKHIABOCFNN_HEOCKCBIPIM_OFFSET))(this);
	}

	::CKHMFJJNNIA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CKHMFJJNNIA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LKHIABOCFNN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::CKHMFJJNNIA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CKHMFJJNNIA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LKHIABOCFNN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
