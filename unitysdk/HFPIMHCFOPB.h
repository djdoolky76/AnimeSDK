#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/CombineTriggerListenParam.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class AFNNENALIBE;
namespace MoleMole { class MonoTriggerEventDispatcher; }
namespace MoleMole::Config { class ConfigTriggerControlTrait; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HFPIMHCFOPB_AOOEIFFKCHI_OFFSET UNITYSDK_OFFSET(0x1A3F2F50)
#define HFPIMHCFOPB_BCMOALEFEIK_OFFSET UNITYSDK_OFFSET(0x1A3F2F80)
#define HFPIMHCFOPB_BKIPIOENICI_OFFSET UNITYSDK_OFFSET(0x1A3F26C0)
#define HFPIMHCFOPB_FCPGJKHFNDA_OFFSET UNITYSDK_OFFSET(0x1A3F3D50)
#define HFPIMHCFOPB_FFADNHMPOLC_OFFSET UNITYSDK_OFFSET(0x1A3F3B40)
#define HFPIMHCFOPB_HPJCAOONMHJ_OFFSET UNITYSDK_OFFSET(0x1A3F3390)
#define HFPIMHCFOPB_LKNJPHGKIPN_OFFSET UNITYSDK_OFFSET(0x1A3F2F90)
#define HFPIMHCFOPB_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x1A3F2F70)
#define HFPIMHCFOPB_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x1A3F2670)
#define HFPIMHCFOPB_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1A3F2210)
#define HFPIMHCFOPB_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1A3F20F0)
#define HFPIMHCFOPB_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1A3F2F60)
#define HFPIMHCFOPB_PLPMPJHNHJM_OFFSET UNITYSDK_OFFSET(0x1A3F3330)
#define HFPIMHCFOPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3F2550)

inline static constexpr unsigned int HFPIMHCFOPB_TypeDefinitionIndex = 45361;

class HFPIMHCFOPB
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::MonoTriggerEventDispatcher*>* DKFIIJMBPHG; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::AFNNENALIBE*>* JCHDHDANIBG; // 0x30
	::MoleMole::Config::ConfigTriggerControlTrait* _LEMNKPNNLIK_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPIMHCFOPB__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPIMHCFOPB_ONRECYCLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPIMHCFOPB_ONDISABLE_OFFSET))(this);
	}

	::System::Void OJJJGFLLELB(::MoleMole::Config::ConfigTriggerControlTrait* HEOEGLOGDBO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTriggerControlTrait*))((::PBYTE)hIl2Cpp + HFPIMHCFOPB_OJJJGFLLELB_OFFSET))(this, HEOEGLOGDBO);
	}

	::System::Void BKIPIOENICI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPIMHCFOPB_BKIPIOENICI_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::MonoTriggerEventDispatcher*>* AOOEIFFKCHI()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::MonoTriggerEventDispatcher*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPIMHCFOPB_AOOEIFFKCHI_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPIMHCFOPB_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPIMHCFOPB_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void BCMOALEFEIK(::MoleMole::Config::ConfigTriggerControlTrait* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTriggerControlTrait*))((::PBYTE)hIl2Cpp + HFPIMHCFOPB_BCMOALEFEIK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LKNJPHGKIPN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPIMHCFOPB_LKNJPHGKIPN_OFFSET))(this);
	}

	::System::Void PLPMPJHNHJM(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + HFPIMHCFOPB_PLPMPJHNHJM_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Boolean HPJCAOONMHJ(::Foundation::ViewObject::CombineTriggerListenParam GKAMJPKKOPC)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::CombineTriggerListenParam))((::PBYTE)hIl2Cpp + HFPIMHCFOPB_HPJCAOONMHJ_OFFSET))(this, GKAMJPKKOPC);
	}

	::System::Void FFADNHMPOLC(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HFPIMHCFOPB_FFADNHMPOLC_OFFSET))(this, NEMKIJAJPDC);
	}

	::MoleMole::Config::ConfigTriggerControlTrait* FCPGJKHFNDA()
	{
		return ((::MoleMole::Config::ConfigTriggerControlTrait*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFPIMHCFOPB_FCPGJKHFNDA_OFFSET))(this);
	}
};
