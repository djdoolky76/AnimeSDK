#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHAKOALOACF.h"

class IEDDCMFNKEF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FNLGHNOHKCG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145BD8C0)
#define FNLGHNOHKCG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x145BDC40)
#define FNLGHNOHKCG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x145BDBA0)
#define FNLGHNOHKCG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145BDB50)
#define FNLGHNOHKCG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x145BDAD0)
#define FNLGHNOHKCG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x145BDE00)
#define FNLGHNOHKCG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145BD880)
#define FNLGHNOHKCG__CTOR_OFFSET UNITYSDK_OFFSET(0x145BD830)

inline static constexpr unsigned int FNLGHNOHKCG_TypeDefinitionIndex = 17004;

class FNLGHNOHKCG
{
public:
	::AHAKOALOACF KCEHKENCMFF; // 0x20
	::Il2CppArray<::IEDDCMFNKEF*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLGHNOHKCG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLGHNOHKCG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FNLGHNOHKCG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLGHNOHKCG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLGHNOHKCG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IEDDCMFNKEF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IEDDCMFNKEF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLGHNOHKCG_HEOCKCBIPIM_OFFSET))(this);
	}

	::IEDDCMFNKEF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IEDDCMFNKEF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNLGHNOHKCG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::IEDDCMFNKEF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IEDDCMFNKEF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNLGHNOHKCG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
