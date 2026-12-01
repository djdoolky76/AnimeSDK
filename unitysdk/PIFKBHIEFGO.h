#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KKPOPDMOLMC.h"

class NFGHJNIKNJJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PIFKBHIEFGO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E0DC340)
#define PIFKBHIEFGO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1E0DC710)
#define PIFKBHIEFGO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1E0DC670)
#define PIFKBHIEFGO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0DC5D0)
#define PIFKBHIEFGO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0DC550)
#define PIFKBHIEFGO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E0DC8D0)
#define PIFKBHIEFGO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0DC300)
#define PIFKBHIEFGO__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0DC620)

inline static constexpr unsigned int PIFKBHIEFGO_TypeDefinitionIndex = 14640;

class PIFKBHIEFGO
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::NFGHJNIKNJJ*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::KKPOPDMOLMC KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIFKBHIEFGO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIFKBHIEFGO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PIFKBHIEFGO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIFKBHIEFGO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIFKBHIEFGO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NFGHJNIKNJJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NFGHJNIKNJJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIFKBHIEFGO_HEOCKCBIPIM_OFFSET))(this);
	}

	::NFGHJNIKNJJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NFGHJNIKNJJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PIFKBHIEFGO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::NFGHJNIKNJJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NFGHJNIKNJJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PIFKBHIEFGO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
