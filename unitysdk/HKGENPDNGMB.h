#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGMEMAHOLPB.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DHEFNGHKNPN;
class NCADIOKJGCI;
namespace MoleMole { class MonoEntity; }
namespace System { class String; }

#define HKGENPDNGMB_BLPLCCKNIGD_OFFSET UNITYSDK_OFFSET(0x11B82FF0)
#define HKGENPDNGMB_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x11B830A0)
#define HKGENPDNGMB_FBDPLJPDDNL_OFFSET UNITYSDK_OFFSET(0x11B82CE0)
#define HKGENPDNGMB_GOMFAHIFOED_OFFSET UNITYSDK_OFFSET(0x11B82A40)
#define HKGENPDNGMB_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x11B82CF0)
#define HKGENPDNGMB_LNJHLLIFGMO_OFFSET UNITYSDK_OFFSET(0x11B82F60)
#define HKGENPDNGMB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x11B829F0)
#define HKGENPDNGMB_MPABOAAFKDC_OFFSET UNITYSDK_OFFSET(0x11B82B00)
#define HKGENPDNGMB_OKBAEONCBOE_OFFSET UNITYSDK_OFFSET(0x11B83000)
#define HKGENPDNGMB__CTOR_OFFSET UNITYSDK_OFFSET(0x11B82CD0)

inline static constexpr unsigned int HKGENPDNGMB_TypeDefinitionIndex = 62431;

class HKGENPDNGMB : public ::FGMEMAHOLPB
{
public:
	::MoleMole::MonoEntity* _JHJCKPKLALB_k__BackingField; // 0xE8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKGENPDNGMB__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKGENPDNGMB_MJPNJNDNLIE_OFFSET))(this);
	}

	::Il2CppArray<::System::Collections::Generic::KeyValuePair_2<::NCADIOKJGCI*, ::System::Int32>>* GOMFAHIFOED()
	{
		return ((::Il2CppArray<::System::Collections::Generic::KeyValuePair_2<::NCADIOKJGCI*, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKGENPDNGMB_GOMFAHIFOED_OFFSET))(this);
	}

	::System::Void MPABOAAFKDC(::System::String* BEHPOJDCHPG, ::System::Int32 HKCECHLFECN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + HKGENPDNGMB_MPABOAAFKDC_OFFSET))(this, BEHPOJDCHPG, HKCECHLFECN);
	}

	::System::Void FBDPLJPDDNL(::MoleMole::MonoEntity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEntity*))((::PBYTE)hIl2Cpp + HKGENPDNGMB_FBDPLJPDDNL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KEEAOKKEBJL(::System::UInt32 KLNPEOLMEPD, ::DHEFNGHKNPN* EABOFIEFIDM, ::MoleMole::MonoEntity* FCHGCOHPANN, ::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Single BDKLBPDBMGM, ::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::DHEFNGHKNPN*, ::MoleMole::MonoEntity*, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + HKGENPDNGMB_KEEAOKKEBJL_OFFSET))(this, KLNPEOLMEPD, EABOFIEFIDM, FCHGCOHPANN, LHCBBLIBCLL, BDKLBPDBMGM, AFIGEKDGGDN);
	}

	::Il2CppArray<::System::Collections::Generic::KeyValuePair_2<::NCADIOKJGCI*, ::System::Int32>>* LNJHLLIFGMO()
	{
		return ((::Il2CppArray<::System::Collections::Generic::KeyValuePair_2<::NCADIOKJGCI*, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKGENPDNGMB_LNJHLLIFGMO_OFFSET))(this);
	}

	::MoleMole::MonoEntity* BLPLCCKNIGD()
	{
		return ((::MoleMole::MonoEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKGENPDNGMB_BLPLCCKNIGD_OFFSET))(this);
	}

	::System::Void OKBAEONCBOE(::System::String* JHCNJMPAMGC, ::System::Int32 HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + HKGENPDNGMB_OKBAEONCBOE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKGENPDNGMB_DDIGBPNLHBD_OFFSET))(this);
	}
};
