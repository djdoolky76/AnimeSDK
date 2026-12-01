#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFPIMPCDDIJ.h"

class IHJGMJAFHKH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OJKKGOGIBJE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E794870)
#define OJKKGOGIBJE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E794BA0)
#define OJKKGOGIBJE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E794FC0)
#define OJKKGOGIBJE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E794B00)
#define OJKKGOGIBJE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E794A80)
#define OJKKGOGIBJE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E794D90)
#define OJKKGOGIBJE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E794830)
#define OJKKGOGIBJE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E794B50)

inline static constexpr unsigned int OJKKGOGIBJE_TypeDefinitionIndex = 12092;

class OJKKGOGIBJE
{
public:
	::Il2CppArray<::IHJGMJAFHKH*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::AFPIMPCDDIJ KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJKKGOGIBJE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJKKGOGIBJE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OJKKGOGIBJE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJKKGOGIBJE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJKKGOGIBJE_HLAKNAIHFME_OFFSET))(this);
	}

	::IHJGMJAFHKH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IHJGMJAFHKH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OJKKGOGIBJE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::IHJGMJAFHKH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IHJGMJAFHKH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OJKKGOGIBJE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IHJGMJAFHKH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IHJGMJAFHKH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJKKGOGIBJE_HEOCKCBIPIM_OFFSET))(this);
	}
};
