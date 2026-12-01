#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKIAIBMAEIE.h"

class GKBGLCFHIMK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LDADIPFEBIG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D665D0)
#define LDADIPFEBIG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D668A0)
#define LDADIPFEBIG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D66800)
#define LDADIPFEBIG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D66790)
#define LDADIPFEBIG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D66780)
#define LDADIPFEBIG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D66590)
#define LDADIPFEBIG__CTOR_OFFSET UNITYSDK_OFFSET(0x18D667E0)

inline static constexpr unsigned int LDADIPFEBIG_TypeDefinitionIndex = 9424;

class LDADIPFEBIG
{
public:
	::AKIAIBMAEIE KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::GKBGLCFHIMK*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDADIPFEBIG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDADIPFEBIG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LDADIPFEBIG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDADIPFEBIG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDADIPFEBIG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GKBGLCFHIMK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GKBGLCFHIMK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDADIPFEBIG_HEOCKCBIPIM_OFFSET))(this);
	}

	::GKBGLCFHIMK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GKBGLCFHIMK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LDADIPFEBIG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
