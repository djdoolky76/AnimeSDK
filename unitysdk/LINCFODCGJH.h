#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADIBIPHCCIM.h"

class FIEFMFHOFPN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LINCFODCGJH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158D45E0)
#define LINCFODCGJH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x158D4960)
#define LINCFODCGJH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x158D48C0)
#define LINCFODCGJH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158D4870)
#define LINCFODCGJH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158D47F0)
#define LINCFODCGJH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x158D4B20)
#define LINCFODCGJH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158D45A0)
#define LINCFODCGJH__CTOR_OFFSET UNITYSDK_OFFSET(0x158D4550)

inline static constexpr unsigned int LINCFODCGJH_TypeDefinitionIndex = 15401;

class LINCFODCGJH
{
public:
	::Il2CppArray<::FIEFMFHOFPN*>* LHGKCHCNPEH; // 0x20
	::ADIBIPHCCIM KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LINCFODCGJH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LINCFODCGJH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LINCFODCGJH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LINCFODCGJH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LINCFODCGJH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::FIEFMFHOFPN*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::FIEFMFHOFPN*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LINCFODCGJH_HEOCKCBIPIM_OFFSET))(this);
	}

	::FIEFMFHOFPN* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::FIEFMFHOFPN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LINCFODCGJH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::FIEFMFHOFPN* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FIEFMFHOFPN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LINCFODCGJH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
