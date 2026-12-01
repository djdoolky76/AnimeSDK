#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGMEMAHOLPB.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DHEFNGHKNPN;
class IDBJFOFPLHP;
class NCADIOKJGCI;
namespace System { class String; }

#define DJPCHHHGLCD_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1964C700)
#define DJPCHHHGLCD_GOMFAHIFOED_OFFSET UNITYSDK_OFFSET(0x1964C250)
#define DJPCHHHGLCD_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x1964C410)
#define DJPCHHHGLCD_LNJHLLIFGMO_OFFSET UNITYSDK_OFFSET(0x1964C670)
#define DJPCHHHGLCD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1964C200)
#define DJPCHHHGLCD_MPABOAAFKDC_OFFSET UNITYSDK_OFFSET(0x1964C300)
#define DJPCHHHGLCD_OKBAEONCBOE_OFFSET UNITYSDK_OFFSET(0x1964C370)
#define DJPCHHHGLCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1964C360)

inline static constexpr unsigned int DJPCHHHGLCD_TypeDefinitionIndex = 96547;

class DJPCHHHGLCD : public ::FGMEMAHOLPB
{
public:
	::IDBJFOFPLHP* OPFMHKODBID; // 0xE8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPCHHHGLCD__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPCHHHGLCD_MJPNJNDNLIE_OFFSET))(this);
	}

	::Il2CppArray<::System::Collections::Generic::KeyValuePair_2<::NCADIOKJGCI*, ::System::Int32>>* GOMFAHIFOED()
	{
		return ((::Il2CppArray<::System::Collections::Generic::KeyValuePair_2<::NCADIOKJGCI*, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPCHHHGLCD_GOMFAHIFOED_OFFSET))(this);
	}

	::System::Void MPABOAAFKDC(::System::String* BEHPOJDCHPG, ::System::Int32 HKCECHLFECN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + DJPCHHHGLCD_MPABOAAFKDC_OFFSET))(this, BEHPOJDCHPG, HKCECHLFECN);
	}

	::System::Void OKBAEONCBOE(::System::String* JHCNJMPAMGC, ::System::Int32 HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + DJPCHHHGLCD_OKBAEONCBOE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void KEEAOKKEBJL(::System::UInt32 KLNPEOLMEPD, ::DHEFNGHKNPN* EABOFIEFIDM, ::IDBJFOFPLHP* FCHGCOHPANN, ::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Single BDKLBPDBMGM, ::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::DHEFNGHKNPN*, ::IDBJFOFPLHP*, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + DJPCHHHGLCD_KEEAOKKEBJL_OFFSET))(this, KLNPEOLMEPD, EABOFIEFIDM, FCHGCOHPANN, LHCBBLIBCLL, BDKLBPDBMGM, AFIGEKDGGDN);
	}

	::Il2CppArray<::System::Collections::Generic::KeyValuePair_2<::NCADIOKJGCI*, ::System::Int32>>* LNJHLLIFGMO()
	{
		return ((::Il2CppArray<::System::Collections::Generic::KeyValuePair_2<::NCADIOKJGCI*, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPCHHHGLCD_LNJHLLIFGMO_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPCHHHGLCD_DDIGBPNLHBD_OFFSET))(this);
	}
};
