#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKBOBACNCGM.h"

class ENODGNKDNKE_LHGJJEHGJEO;
class ONJDKAMJELD;
namespace Nap::NapECS { class EcsWorld; }
namespace System { class EventArgs; }

#define ENODGNKDNKE_CDHCEMOPHKF_OFFSET UNITYSDK_OFFSET(0x154DA8B0)
#define ENODGNKDNKE_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x154DA350)
#define ENODGNKDNKE_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x154DAD70)
#define ENODGNKDNKE_FPLEBJMMNPG_OFFSET UNITYSDK_OFFSET(0x154DAC90)
#define ENODGNKDNKE_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x154DACD0)
#define ENODGNKDNKE_KEFFGLMOBHC_OFFSET UNITYSDK_OFFSET(0x154DA550)
#define ENODGNKDNKE_LFJLHKKIAIK_OFFSET UNITYSDK_OFFSET(0x154DA900)
#define ENODGNKDNKE_START_OFFSET UNITYSDK_OFFSET(0x154DA240)
#define ENODGNKDNKE__CTOR_OFFSET UNITYSDK_OFFSET(0x154DA4E0)

inline static constexpr unsigned int ENODGNKDNKE_TypeDefinitionIndex = 53760;

class ENODGNKDNKE : public ::MKBOBACNCGM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENODGNKDNKE__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENODGNKDNKE_START_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + ENODGNKDNKE_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	static ::System::Void KEFFGLMOBHC(::System::EventArgs* MIEGNJFBCIO)
	{
		return ((::System::Void(*)(::System::EventArgs*))((::PBYTE)hIl2Cpp + ENODGNKDNKE_KEFFGLMOBHC_OFFSET))(MIEGNJFBCIO);
	}

	static ::System::Void LFJLHKKIAIK(::ONJDKAMJELD* HNMLPAPFBHC, ::ENODGNKDNKE_LHGJJEHGJEO* OGBMFMEKNOE)
	{
		return ((::System::Void(*)(::ONJDKAMJELD*, ::ENODGNKDNKE_LHGJJEHGJEO*))((::PBYTE)hIl2Cpp + ENODGNKDNKE_LFJLHKKIAIK_OFFSET))(HNMLPAPFBHC, OGBMFMEKNOE);
	}

	static ::System::Boolean CDHCEMOPHKF(::ONJDKAMJELD* OCNEFPKIDOJ)
	{
		return ((::System::Boolean(*)(::ONJDKAMJELD*))((::PBYTE)hIl2Cpp + ENODGNKDNKE_CDHCEMOPHKF_OFFSET))(OCNEFPKIDOJ);
	}

	static ::System::Void FPLEBJMMNPG(::System::EventArgs* MIEGNJFBCIO)
	{
		return ((::System::Void(*)(::System::EventArgs*))((::PBYTE)hIl2Cpp + ENODGNKDNKE_FPLEBJMMNPG_OFFSET))(MIEGNJFBCIO);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + ENODGNKDNKE_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENODGNKDNKE_EGBEGGHMKPA_OFFSET))(this);
	}
};
