#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HADFHFMILFF_HFAHIKMIGGL_DGHLFPLIHOI_OFFSET UNITYSDK_OFFSET(0x17CC22E0)
#define HADFHFMILFF_HFAHIKMIGGL__CTOR_OFFSET UNITYSDK_OFFSET(0x17CC22D0)

inline static constexpr unsigned int HADFHFMILFF_HFAHIKMIGGL_TypeDefinitionIndex = 62927;

class HADFHFMILFF_HFAHIKMIGGL : public ::System::Object
{
public:
	::System::Action* AJICOLNMHCO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HADFHFMILFF_HFAHIKMIGGL__CTOR_OFFSET))(this);
	}

	::System::Void DGHLFPLIHOI(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HADFHFMILFF_HFAHIKMIGGL_DGHLFPLIHOI_OFFSET))(this, OOFOCBNMLHG);
	}
};
