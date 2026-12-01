#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCIOEGHMJGC.h"

class MEHHNMCMPAB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MHNNKPIMOGI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7A7350)
#define MHNNKPIMOGI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E7A7720)
#define MHNNKPIMOGI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E7A7680)
#define MHNNKPIMOGI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7A75E0)
#define MHNNKPIMOGI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7A7560)
#define MHNNKPIMOGI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7A7310)
#define MHNNKPIMOGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7A7630)

inline static constexpr unsigned int MHNNKPIMOGI_TypeDefinitionIndex = 12471;

class MHNNKPIMOGI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::NCIOEGHMJGC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::MEHHNMCMPAB*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHNNKPIMOGI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHNNKPIMOGI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MHNNKPIMOGI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHNNKPIMOGI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHNNKPIMOGI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::MEHHNMCMPAB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::MEHHNMCMPAB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHNNKPIMOGI_HEOCKCBIPIM_OFFSET))(this);
	}

	::MEHHNMCMPAB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MEHHNMCMPAB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MHNNKPIMOGI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
