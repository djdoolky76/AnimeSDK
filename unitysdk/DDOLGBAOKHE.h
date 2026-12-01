#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPKJDDAMMOF.h"

class JLHNLBLBLBF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DDOLGBAOKHE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x15353EC0)
#define DDOLGBAOKHE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x15354410)
#define DDOLGBAOKHE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x153545D0)
#define DDOLGBAOKHE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15354150)
#define DDOLGBAOKHE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x153540D0)
#define DDOLGBAOKHE_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x153541F0)
#define DDOLGBAOKHE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15353E80)
#define DDOLGBAOKHE__CTOR_OFFSET UNITYSDK_OFFSET(0x153541A0)

inline static constexpr unsigned int DDOLGBAOKHE_TypeDefinitionIndex = 11343;

class DDOLGBAOKHE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::CPKJDDAMMOF KCEHKENCMFF; // 0x30
	::Il2CppArray<::JLHNLBLBLBF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOLGBAOKHE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOLGBAOKHE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DDOLGBAOKHE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOLGBAOKHE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOLGBAOKHE_HLAKNAIHFME_OFFSET))(this);
	}

	::JLHNLBLBLBF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JLHNLBLBLBF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DDOLGBAOKHE_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::JLHNLBLBLBF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JLHNLBLBLBF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DDOLGBAOKHE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JLHNLBLBLBF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JLHNLBLBLBF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOLGBAOKHE_HEOCKCBIPIM_OFFSET))(this);
	}
};
