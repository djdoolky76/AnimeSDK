#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAOLJKEFCOC.h"

class GIDLNIKHDKH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EHHDJDPNNNF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17B01200)
#define EHHDJDPNNNF_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17B015D0)
#define EHHDJDPNNNF_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x17B01530)
#define EHHDJDPNNNF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17B01490)
#define EHHDJDPNNNF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17B01410)
#define EHHDJDPNNNF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17B017C0)
#define EHHDJDPNNNF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17B011C0)
#define EHHDJDPNNNF__CTOR_OFFSET UNITYSDK_OFFSET(0x17B014E0)

inline static constexpr unsigned int EHHDJDPNNNF_TypeDefinitionIndex = 10596;

class EHHDJDPNNNF
{
public:
	::Il2CppArray<::GIDLNIKHDKH*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::AAOLJKEFCOC KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHHDJDPNNNF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHHDJDPNNNF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EHHDJDPNNNF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHHDJDPNNNF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHHDJDPNNNF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::GIDLNIKHDKH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::GIDLNIKHDKH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHHDJDPNNNF_HEOCKCBIPIM_OFFSET))(this);
	}

	::GIDLNIKHDKH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::GIDLNIKHDKH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EHHDJDPNNNF_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::GIDLNIKHDKH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GIDLNIKHDKH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EHHDJDPNNNF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
