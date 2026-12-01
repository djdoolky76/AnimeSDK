#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFPLPNHGOCA.h"

class IPFBHDEECCD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KCKODHKAFGH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x141F7060)
#define KCKODHKAFGH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x180618F0)
#define KCKODHKAFGH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18061850)
#define KCKODHKAFGH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x141F72F0)
#define KCKODHKAFGH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x141F7270)
#define KCKODHKAFGH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x141F7020)
#define KCKODHKAFGH__CTOR_OFFSET UNITYSDK_OFFSET(0x18061800)

inline static constexpr unsigned int KCKODHKAFGH_TypeDefinitionIndex = 10374;

class KCKODHKAFGH
{
public:
	::EFPLPNHGOCA KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::IPFBHDEECCD*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCKODHKAFGH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCKODHKAFGH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KCKODHKAFGH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCKODHKAFGH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCKODHKAFGH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IPFBHDEECCD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IPFBHDEECCD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCKODHKAFGH_HEOCKCBIPIM_OFFSET))(this);
	}

	::IPFBHDEECCD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IPFBHDEECCD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KCKODHKAFGH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
