#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENBCPPCEMON.h"

class CPFNDLJPHPF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LNKKCOIDBOI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14979310)
#define LNKKCOIDBOI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x149796E0)
#define LNKKCOIDBOI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14979640)
#define LNKKCOIDBOI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x149795A0)
#define LNKKCOIDBOI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14979520)
#define LNKKCOIDBOI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x149798A0)
#define LNKKCOIDBOI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x149792D0)
#define LNKKCOIDBOI__CTOR_OFFSET UNITYSDK_OFFSET(0x149795F0)

inline static constexpr unsigned int LNKKCOIDBOI_TypeDefinitionIndex = 11842;

class LNKKCOIDBOI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::ENBCPPCEMON KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::CPFNDLJPHPF*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNKKCOIDBOI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNKKCOIDBOI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LNKKCOIDBOI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNKKCOIDBOI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNKKCOIDBOI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CPFNDLJPHPF*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CPFNDLJPHPF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNKKCOIDBOI_HEOCKCBIPIM_OFFSET))(this);
	}

	::CPFNDLJPHPF* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CPFNDLJPHPF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LNKKCOIDBOI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::CPFNDLJPHPF* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CPFNDLJPHPF*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LNKKCOIDBOI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
