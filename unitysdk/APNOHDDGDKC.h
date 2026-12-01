#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NGFNAHJKBAM.h"

class INAIFEDHBNM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define APNOHDDGDKC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x185E99E0)
#define APNOHDDGDKC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x185E9CC0)
#define APNOHDDGDKC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x185E9E80)
#define APNOHDDGDKC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x185E9C70)
#define APNOHDDGDKC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x185E9BF0)
#define APNOHDDGDKC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x185E99A0)
#define APNOHDDGDKC__CTOR_OFFSET UNITYSDK_OFFSET(0x185E9950)

inline static constexpr unsigned int APNOHDDGDKC_TypeDefinitionIndex = 12667;

class APNOHDDGDKC
{
public:
	::Il2CppArray<::INAIFEDHBNM*>* LHGKCHCNPEH; // 0x20
	::NGFNAHJKBAM KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APNOHDDGDKC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + APNOHDDGDKC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + APNOHDDGDKC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APNOHDDGDKC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APNOHDDGDKC_HLAKNAIHFME_OFFSET))(this);
	}

	::INAIFEDHBNM* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::INAIFEDHBNM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APNOHDDGDKC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::INAIFEDHBNM*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::INAIFEDHBNM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + APNOHDDGDKC_HEOCKCBIPIM_OFFSET))(this);
	}
};
