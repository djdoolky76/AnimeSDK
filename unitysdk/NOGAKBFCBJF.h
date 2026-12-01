#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDOJODJJBEC.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

namespace System { class Object; }

#define NOGAKBFCBJF_ENEJHBBPFMB_OFFSET UNITYSDK_OFFSET(0xE553A20)
#define NOGAKBFCBJF_HCBNKPCBJDC_OFFSET UNITYSDK_OFFSET(0xE553A10)
#define NOGAKBFCBJF_KFACLCGMDDO_OFFSET UNITYSDK_OFFSET(0xE5533A0)
#define NOGAKBFCBJF__CTOR_OFFSET UNITYSDK_OFFSET(0xE553200)

inline static constexpr unsigned int NOGAKBFCBJF_TypeDefinitionIndex = 84513;

class NOGAKBFCBJF : public ::IDOJODJJBEC
{
public:
	::System::Object* _PJGEIDEGENP_k__BackingField; // 0x20
	::System::Object* _COGGBIPLCOD_k__BackingField; // 0x28
	::UnityEngine::Vector3 LIKOCCKAMDK; // 0x30
	::System::Single EEGCIPEMOPH; // 0x3C

	::System::Void _ctor(::System::Boolean PPCDEFABEFD, ::System::Object* BOPEFBKBDFH, ::System::Object* JDPOEFNJOBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + NOGAKBFCBJF__CTOR_OFFSET))(this, PPCDEFABEFD, BOPEFBKBDFH, JDPOEFNJOBH);
	}

	::MoleMole::UICameraAtom KFACLCGMDDO(::System::Single FMFNCMCILOL, ::System::Single HILCHFMJCHO, ::MoleMole::UICameraAtom HCBPNBALCGF)
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID, ::System::Single, ::System::Single, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + NOGAKBFCBJF_KFACLCGMDDO_OFFSET))(this, FMFNCMCILOL, HILCHFMJCHO, HCBPNBALCGF);
	}

	::System::Object* HCBNKPCBJDC()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOGAKBFCBJF_HCBNKPCBJDC_OFFSET))(this);
	}

	::System::Object* ENEJHBBPFMB()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOGAKBFCBJF_ENEJHBBPFMB_OFFSET))(this);
	}
};
