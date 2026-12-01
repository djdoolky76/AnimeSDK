#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KOCJDEDCLHC_ABBEDBMJKPO_OFFSET UNITYSDK_OFFSET(0x15956710)
#define KOCJDEDCLHC_BICGALEONCN_OFFSET UNITYSDK_OFFSET(0x159566C0)
#define KOCJDEDCLHC_COCNHCBFLOC_OFFSET UNITYSDK_OFFSET(0x15956640)
#define KOCJDEDCLHC_GKKFFHEIJBN_OFFSET UNITYSDK_OFFSET(0x15956680)
#define KOCJDEDCLHC_PBNMMAIDMDJ_OFFSET UNITYSDK_OFFSET(0x15956750)
#define KOCJDEDCLHC__CTOR_OFFSET UNITYSDK_OFFSET(0x15956790)

inline static constexpr unsigned int KOCJDEDCLHC_TypeDefinitionIndex = 51682;

class KOCJDEDCLHC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOCJDEDCLHC__CTOR_OFFSET))(this);
	}

	::System::Void COCNHCBFLOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOCJDEDCLHC_COCNHCBFLOC_OFFSET))(this);
	}

	::System::Void GKKFFHEIJBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOCJDEDCLHC_GKKFFHEIJBN_OFFSET))(this);
	}

	::System::Void BICGALEONCN(::System::Action* PFMDDKMKGOI, ::System::Action* JPODKGMCOME)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + KOCJDEDCLHC_BICGALEONCN_OFFSET))(this, PFMDDKMKGOI, JPODKGMCOME);
	}

	::System::Void ABBEDBMJKPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOCJDEDCLHC_ABBEDBMJKPO_OFFSET))(this);
	}

	::System::Void PBNMMAIDMDJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOCJDEDCLHC_PBNMMAIDMDJ_OFFSET))(this);
	}
};
