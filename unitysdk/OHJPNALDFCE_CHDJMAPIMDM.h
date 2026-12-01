#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OHJPNALDFCE_DKKJCGKEFPC.h"

class OHJPNALDFCE;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Cameras { class CameraOverrideTrackEntry; }
namespace System { template <typename T> class Func_1; }

#define OHJPNALDFCE_CHDJMAPIMDM_ALEEAHDMPAP_OFFSET UNITYSDK_OFFSET(0x17A19FC0)
#define OHJPNALDFCE_CHDJMAPIMDM_BIKNNEPPLLE_OFFSET UNITYSDK_OFFSET(0x17A1A1D0)
#define OHJPNALDFCE_CHDJMAPIMDM_BMKINNEFPLF_OFFSET UNITYSDK_OFFSET(0x17A19E80)
#define OHJPNALDFCE_CHDJMAPIMDM__CTOR_OFFSET UNITYSDK_OFFSET(0x17A19E70)

inline static constexpr unsigned int OHJPNALDFCE_CHDJMAPIMDM_TypeDefinitionIndex = 81491;

class OHJPNALDFCE_CHDJMAPIMDM : public ::System::Object
{
public:
	::System::Func_1<::System::Single>* GDOGEABLGGD; // 0x10
	::MoleMole::Cameras::CameraOverrideTrackEntry* HFEKEOAHPJP; // 0x18
	::OHJPNALDFCE* FNBOEMNMCMG; // 0x20
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJPNALDFCE_CHDJMAPIMDM__CTOR_OFFSET))(this);
	}

	::System::Single BMKINNEFPLF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJPNALDFCE_CHDJMAPIMDM_BMKINNEFPLF_OFFSET))(this);
	}

	::System::Void ALEEAHDMPAP(::OHJPNALDFCE_DKKJCGKEFPC NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::OHJPNALDFCE_DKKJCGKEFPC))((::PBYTE)hIl2Cpp + OHJPNALDFCE_CHDJMAPIMDM_ALEEAHDMPAP_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Single BIKNNEPPLLE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + OHJPNALDFCE_CHDJMAPIMDM_BIKNNEPPLLE_OFFSET))(this);
	}
};
