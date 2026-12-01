#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_JFABKGCFKMN_ANOGPEHPFLP_OFFSET UNITYSDK_OFFSET(0x173EE9D0)
#define HKLGMDKJBJG_JFABKGCFKMN_DMLPLNHJHDA_OFFSET UNITYSDK_OFFSET(0x173EE9C0)
#define HKLGMDKJBJG_JFABKGCFKMN__CTOR_OFFSET UNITYSDK_OFFSET(0x173EE9B0)

inline static constexpr unsigned int HKLGMDKJBJG_JFABKGCFKMN_TypeDefinitionIndex = 90806;

class HKLGMDKJBJG_JFABKGCFKMN : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_JFABKGCFKMN__CTOR_OFFSET))(this);
	}

	::System::Void DMLPLNHJHDA(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_JFABKGCFKMN_DMLPLNHJHDA_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void ANOGPEHPFLP(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_JFABKGCFKMN_ANOGPEHPFLP_OFFSET))(this, OOFOCBNMLHG);
	}
};
