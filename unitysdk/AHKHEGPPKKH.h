#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define AHKHEGPPKKH_AELHDHFNBCH_OFFSET UNITYSDK_OFFSET(0x157892D0)
#define AHKHEGPPKKH_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x15788CF0)
#define AHKHEGPPKKH_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x157892E0)
#define AHKHEGPPKKH_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x15789240)
#define AHKHEGPPKKH_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x15788F20)
#define AHKHEGPPKKH_GEFJHJEJNAC_OFFSET UNITYSDK_OFFSET(0x15788FC0)
#define AHKHEGPPKKH_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x157891A0)
#define AHKHEGPPKKH_NKIBCEOBBIC_OFFSET UNITYSDK_OFFSET(0x15789150)
#define AHKHEGPPKKH_NPNHLCHAOPC_OFFSET UNITYSDK_OFFSET(0x15789370)
#define AHKHEGPPKKH_OHMMOPJMDOH_OFFSET UNITYSDK_OFFSET(0x15789230)
#define AHKHEGPPKKH_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x15788ED0)
#define AHKHEGPPKKH_START_OFFSET UNITYSDK_OFFSET(0x15788E80)
#define AHKHEGPPKKH__CTOR_OFFSET UNITYSDK_OFFSET(0x15789100)

inline static constexpr unsigned int AHKHEGPPKKH_TypeDefinitionIndex = 68072;

class AHKHEGPPKKH : public ::NDJOJFEBDBM
{
public:
	static ::AHKHEGPPKKH** StaticGet__NFJFAHODJKC_k__BackingField()
	{
		return (::AHKHEGPPKKH**)Il2CppClass::FromTypeDefinitionIndex(AHKHEGPPKKH_TypeDefinitionIndex)->GetStaticField(0x3D1A0);
	}
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKHEGPPKKH__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + AHKHEGPPKKH_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKHEGPPKKH_START_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKHEGPPKKH_ONDESTROY_OFFSET))(this);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKHEGPPKKH_FIXEDUPDATE_OFFSET))(this);
	}

	static ::System::Void NKIBCEOBBIC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AHKHEGPPKKH_NKIBCEOBBIC_OFFSET))();
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + AHKHEGPPKKH_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::AHKHEGPPKKH* OHMMOPJMDOH()
	{
		return ((::AHKHEGPPKKH*(*)())((::PBYTE)hIl2Cpp + AHKHEGPPKKH_OHMMOPJMDOH_OFFSET))();
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKHEGPPKKH_EGBEGGHMKPA_OFFSET))(this);
	}

	static ::System::Void AELHDHFNBCH(::AHKHEGPPKKH* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::AHKHEGPPKKH*))((::PBYTE)hIl2Cpp + AHKHEGPPKKH_AELHDHFNBCH_OFFSET))(HNKPIJBBEMN);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKHEGPPKKH_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void NPNHLCHAOPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKHEGPPKKH_NPNHLCHAOPC_OFFSET))(this);
	}

	::System::Void GEFJHJEJNAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHKHEGPPKKH_GEFJHJEJNAC_OFFSET))(this);
	}
};
