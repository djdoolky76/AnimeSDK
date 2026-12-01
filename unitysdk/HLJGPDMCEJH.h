#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONJOCKFEALN.h"

class DPIOIHCMEAK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HLJGPDMCEJH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x188FCBF0)
#define HLJGPDMCEJH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x188FCF20)
#define HLJGPDMCEJH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x188FD4D0)
#define HLJGPDMCEJH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x188FCE80)
#define HLJGPDMCEJH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x188FCE00)
#define HLJGPDMCEJH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x188FD1D0)
#define HLJGPDMCEJH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x188FCBB0)
#define HLJGPDMCEJH__CTOR_OFFSET UNITYSDK_OFFSET(0x188FCED0)

inline static constexpr unsigned int HLJGPDMCEJH_TypeDefinitionIndex = 15012;

class HLJGPDMCEJH
{
public:
	::ONJOCKFEALN KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::DPIOIHCMEAK*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLJGPDMCEJH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLJGPDMCEJH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HLJGPDMCEJH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLJGPDMCEJH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLJGPDMCEJH_HLAKNAIHFME_OFFSET))(this);
	}

	::DPIOIHCMEAK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DPIOIHCMEAK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLJGPDMCEJH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::DPIOIHCMEAK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DPIOIHCMEAK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HLJGPDMCEJH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DPIOIHCMEAK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DPIOIHCMEAK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLJGPDMCEJH_HEOCKCBIPIM_OFFSET))(this);
	}
};
