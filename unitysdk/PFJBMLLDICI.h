#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDOJODJJBEC.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

namespace System { class Object; }

#define PFJBMLLDICI_BPGEPNLEIHP_OFFSET UNITYSDK_OFFSET(0x18E58FA0)
#define PFJBMLLDICI_DDHJBGEFKMN_OFFSET UNITYSDK_OFFSET(0x18E58FB0)
#define PFJBMLLDICI_DPLGJHCMFJL_OFFSET UNITYSDK_OFFSET(0x18E58ED0)
#define PFJBMLLDICI_ENEJHBBPFMB_OFFSET UNITYSDK_OFFSET(0x18E58FC0)
#define PFJBMLLDICI_HCBNKPCBJDC_OFFSET UNITYSDK_OFFSET(0x18E58EE0)
#define PFJBMLLDICI_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x18E58F00)
#define PFJBMLLDICI_KFACLCGMDDO_OFFSET UNITYSDK_OFFSET(0x18E58430)
#define PFJBMLLDICI_POELONDIOIF_OFFSET UNITYSDK_OFFSET(0x18E58EF0)
#define PFJBMLLDICI__CTOR_OFFSET UNITYSDK_OFFSET(0x18E580C0)

inline static constexpr unsigned int PFJBMLLDICI_TypeDefinitionIndex = 92989;

class PFJBMLLDICI : public ::IDOJODJJBEC
{
public:
	::System::Object* _COGGBIPLCOD_k__BackingField; // 0x20
	::System::Object* _PJGEIDEGENP_k__BackingField; // 0x28
	::System::Object* _JCDPFPJCEAP_k__BackingField; // 0x30

	::System::Void _ctor(::System::Boolean PPCDEFABEFD, ::System::Object* BOPEFBKBDFH, ::System::Object* JDPOEFNJOBH, ::System::Object* ABDLPJKDCMH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Object*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + PFJBMLLDICI__CTOR_OFFSET))(this, PPCDEFABEFD, BOPEFBKBDFH, JDPOEFNJOBH, ABDLPJKDCMH);
	}

	::MoleMole::UICameraAtom KFACLCGMDDO(::System::Single FMFNCMCILOL, ::System::Single HILCHFMJCHO, ::MoleMole::UICameraAtom HCBPNBALCGF)
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID, ::System::Single, ::System::Single, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + PFJBMLLDICI_KFACLCGMDDO_OFFSET))(this, FMFNCMCILOL, HILCHFMJCHO, HCBPNBALCGF);
	}

	::System::Void DPLGJHCMFJL(::System::Object* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PFJBMLLDICI_DPLGJHCMFJL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Object* HCBNKPCBJDC()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFJBMLLDICI_HCBNKPCBJDC_OFFSET))(this);
	}

	::System::Void POELONDIOIF(::System::Object* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PFJBMLLDICI_POELONDIOIF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PFJBMLLDICI_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Object* BPGEPNLEIHP()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFJBMLLDICI_BPGEPNLEIHP_OFFSET))(this);
	}

	::System::Void DDHJBGEFKMN(::System::Object* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PFJBMLLDICI_DDHJBGEFKMN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Object* ENEJHBBPFMB()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFJBMLLDICI_ENEJHBBPFMB_OFFSET))(this);
	}
};
