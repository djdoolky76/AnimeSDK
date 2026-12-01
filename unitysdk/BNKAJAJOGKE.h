#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIFIMFKGGLN.h"

class AOOCLGMBMNG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BNKAJAJOGKE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17AD8DE0)
#define BNKAJAJOGKE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17AD91B0)
#define BNKAJAJOGKE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17AD9110)
#define BNKAJAJOGKE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17AD9070)
#define BNKAJAJOGKE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17AD8FF0)
#define BNKAJAJOGKE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17AD8DA0)
#define BNKAJAJOGKE__CTOR_OFFSET UNITYSDK_OFFSET(0x17AD90C0)

inline static constexpr unsigned int BNKAJAJOGKE_TypeDefinitionIndex = 14191;

class BNKAJAJOGKE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::AOOCLGMBMNG*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::CIFIMFKGGLN KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKAJAJOGKE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKAJAJOGKE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BNKAJAJOGKE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKAJAJOGKE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKAJAJOGKE_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AOOCLGMBMNG*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AOOCLGMBMNG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNKAJAJOGKE_HEOCKCBIPIM_OFFSET))(this);
	}

	::AOOCLGMBMNG* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AOOCLGMBMNG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BNKAJAJOGKE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
