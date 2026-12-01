#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCHJDLKHNNK.h"

class CHDKLFNFBMH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IEPNDHBFPIP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D447E0)
#define IEPNDHBFPIP_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D44FF0)
#define IEPNDHBFPIP_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D44F50)
#define IEPNDHBFPIP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D44A70)
#define IEPNDHBFPIP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D449F0)
#define IEPNDHBFPIP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D451B0)
#define IEPNDHBFPIP_LDPNFKAIDKF_OFFSET UNITYSDK_OFFSET(0x18D44B10)
#define IEPNDHBFPIP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D447A0)
#define IEPNDHBFPIP__CTOR_OFFSET UNITYSDK_OFFSET(0x18D44AC0)

inline static constexpr unsigned int IEPNDHBFPIP_TypeDefinitionIndex = 10033;

class IEPNDHBFPIP
{
public:
	::Il2CppArray<::CHDKLFNFBMH*>* LHGKCHCNPEH; // 0x20
	::DCHJDLKHNNK KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPNDHBFPIP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPNDHBFPIP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IEPNDHBFPIP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPNDHBFPIP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPNDHBFPIP_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::CHDKLFNFBMH*>* LDPNFKAIDKF(::System::Int32 AOJLHECMLDH, ::System::Collections::Generic::List_1<::CHDKLFNFBMH*>* EFLDMFCPIEJ)
	{
		return ((::System::Collections::Generic::List_1<::CHDKLFNFBMH*>*(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::CHDKLFNFBMH*>*))((::PBYTE)hIl2Cpp + IEPNDHBFPIP_LDPNFKAIDKF_OFFSET))(this, AOJLHECMLDH, EFLDMFCPIEJ);
	}

	::CHDKLFNFBMH* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CHDKLFNFBMH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IEPNDHBFPIP_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::CHDKLFNFBMH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CHDKLFNFBMH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IEPNDHBFPIP_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::CHDKLFNFBMH*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::CHDKLFNFBMH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPNDHBFPIP_HEOCKCBIPIM_OFFSET))(this);
	}
};
