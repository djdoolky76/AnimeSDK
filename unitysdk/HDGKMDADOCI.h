#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PEDFLJDOIFB.h"

class AMIDKEIHEKB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HDGKMDADOCI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14549320)
#define HDGKMDADOCI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x14549990)
#define HDGKMDADOCI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x145498F0)
#define HDGKMDADOCI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x145495B0)
#define HDGKMDADOCI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14549530)
#define HDGKMDADOCI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14549650)
#define HDGKMDADOCI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x145492E0)
#define HDGKMDADOCI__CTOR_OFFSET UNITYSDK_OFFSET(0x14549600)

inline static constexpr unsigned int HDGKMDADOCI_TypeDefinitionIndex = 12464;

class HDGKMDADOCI
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::AMIDKEIHEKB*>* LHGKCHCNPEH; // 0x30
	::PEDFLJDOIFB KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDGKMDADOCI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDGKMDADOCI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HDGKMDADOCI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDGKMDADOCI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDGKMDADOCI_HLAKNAIHFME_OFFSET))(this);
	}

	::AMIDKEIHEKB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AMIDKEIHEKB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HDGKMDADOCI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::AMIDKEIHEKB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::AMIDKEIHEKB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDGKMDADOCI_HEOCKCBIPIM_OFFSET))(this);
	}

	::AMIDKEIHEKB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::AMIDKEIHEKB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HDGKMDADOCI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
