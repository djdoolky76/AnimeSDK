#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFEAJJGMDIG.h"
#include "unitysdk/OKMBNMEBJDH.h"

class IIJFJIJFEFD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JJBDNACNBNI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CBA5E70)
#define JJBDNACNBNI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1CBA6140)
#define JJBDNACNBNI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1CBA60A0)
#define JJBDNACNBNI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CBA6030)
#define JJBDNACNBNI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CBA6020)
#define JJBDNACNBNI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CBA6300)
#define JJBDNACNBNI_MBOBHNGEDFJ_OFFSET UNITYSDK_OFFSET(0x1CBA64E0)
#define JJBDNACNBNI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CBA5E30)
#define JJBDNACNBNI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CBA6080)

inline static constexpr unsigned int JJBDNACNBNI_TypeDefinitionIndex = 10201;

class JJBDNACNBNI
{
public:
	::OKMBNMEBJDH KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::IIJFJIJFEFD*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJBDNACNBNI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJBDNACNBNI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JJBDNACNBNI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJBDNACNBNI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJBDNACNBNI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::IIJFJIJFEFD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::IIJFJIJFEFD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJBDNACNBNI_HEOCKCBIPIM_OFFSET))(this);
	}

	::IIJFJIJFEFD* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IIJFJIJFEFD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJBDNACNBNI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::IIJFJIJFEFD* MBOBHNGEDFJ(::FFEAJJGMDIG LGEAMICAEOH)
	{
		return ((::IIJFJIJFEFD*(*)(::PVOID, ::FFEAJJGMDIG))((::PBYTE)hIl2Cpp + JJBDNACNBNI_MBOBHNGEDFJ_OFFSET))(this, LGEAMICAEOH);
	}

	::IIJFJIJFEFD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::IIJFJIJFEFD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJBDNACNBNI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
