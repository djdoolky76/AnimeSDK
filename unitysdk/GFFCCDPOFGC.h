#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BADAGGIJEKB.h"

class KIMDJGCLJEP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GFFCCDPOFGC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17506BA0)
#define GFFCCDPOFGC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17506F70)
#define GFFCCDPOFGC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17506ED0)
#define GFFCCDPOFGC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17506E30)
#define GFFCCDPOFGC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17506DB0)
#define GFFCCDPOFGC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17506B60)
#define GFFCCDPOFGC__CTOR_OFFSET UNITYSDK_OFFSET(0x17506E80)

inline static constexpr unsigned int GFFCCDPOFGC_TypeDefinitionIndex = 17188;

class GFFCCDPOFGC
{
public:
	::BADAGGIJEKB KCEHKENCMFF; // 0x20
	::Il2CppArray<::KIMDJGCLJEP*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFFCCDPOFGC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFFCCDPOFGC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GFFCCDPOFGC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFFCCDPOFGC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFFCCDPOFGC_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KIMDJGCLJEP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KIMDJGCLJEP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFFCCDPOFGC_HEOCKCBIPIM_OFFSET))(this);
	}

	::KIMDJGCLJEP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KIMDJGCLJEP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GFFCCDPOFGC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
