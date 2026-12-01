#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OKFCKNINNDJ;
class PEHKAFBIEOD;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ICPGPNHBJKE_HMHIJFAEPGO_OFFSET UNITYSDK_OFFSET(0x1F7D3E40)
#define ICPGPNHBJKE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1F7D42A0)
#define ICPGPNHBJKE_LNAGHDLLNEH_OFFSET UNITYSDK_OFFSET(0x1F7D4110)
#define ICPGPNHBJKE_LPENOMNCGHC_OFFSET UNITYSDK_OFFSET(0x1F7D4080)
#define ICPGPNHBJKE_ODMKLIFKEGK_OFFSET UNITYSDK_OFFSET(0x1F7D3E80)
#define ICPGPNHBJKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D3DB0)

inline static constexpr unsigned int ICPGPNHBJKE_TypeDefinitionIndex = 97502;

class ICPGPNHBJKE : public ::System::Object
{
public:
	// static const ::System::Int32 HNEKLABHMAM = 0x5; // 0x0
	::PEHKAFBIEOD* MLPEIDNHAKF; // 0x10
	::System::Collections::Generic::List_1<::OKFCKNINNDJ*>* GLDDEKLKGHN; // 0x18
	::System::Int32 MBACPLGOJJI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPGPNHBJKE__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::OKFCKNINNDJ*>* HMHIJFAEPGO()
	{
		return ((::System::Collections::Generic::List_1<::OKFCKNINNDJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPGPNHBJKE_HMHIJFAEPGO_OFFSET))(this);
	}

	::OKFCKNINNDJ* ODMKLIFKEGK(::System::UInt32 JMCJIPIOCJC)
	{
		return ((::OKFCKNINNDJ*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ICPGPNHBJKE_ODMKLIFKEGK_OFFSET))(this, JMCJIPIOCJC);
	}

	::OKFCKNINNDJ* LNAGHDLLNEH()
	{
		return ((::OKFCKNINNDJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPGPNHBJKE_LNAGHDLLNEH_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::PEHKAFBIEOD* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::PEHKAFBIEOD*))((::PBYTE)hIl2Cpp + ICPGPNHBJKE_KBMCCJFGBFI_OFFSET))(this, BPCOEFHKJDL);
	}

	::OKFCKNINNDJ* LPENOMNCGHC()
	{
		return ((::OKFCKNINNDJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPGPNHBJKE_LPENOMNCGHC_OFFSET))(this);
	}
};
