#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JJKGMEGDGNM.h"

class JLLGBHGGNEN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KDHDKBKHCLB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18914190)
#define KDHDKBKHCLB_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18914650)
#define KDHDKBKHCLB_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x189144C0)
#define KDHDKBKHCLB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18914420)
#define KDHDKBKHCLB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x189143A0)
#define KDHDKBKHCLB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18914150)
#define KDHDKBKHCLB__CTOR_OFFSET UNITYSDK_OFFSET(0x18914470)

inline static constexpr unsigned int KDHDKBKHCLB_TypeDefinitionIndex = 9526;

class KDHDKBKHCLB
{
public:
	::Il2CppArray<::JLLGBHGGNEN*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::JJKGMEGDGNM KCEHKENCMFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDHDKBKHCLB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDHDKBKHCLB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KDHDKBKHCLB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDHDKBKHCLB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDHDKBKHCLB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JLLGBHGGNEN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JLLGBHGGNEN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDHDKBKHCLB_HEOCKCBIPIM_OFFSET))(this);
	}

	::JLLGBHGGNEN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JLLGBHGGNEN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KDHDKBKHCLB_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
