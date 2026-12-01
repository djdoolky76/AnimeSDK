#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HADFHFMILFF_MFGAEOOMPDG_PJFMBLJNKFN_OFFSET UNITYSDK_OFFSET(0x13CC3770)
#define HADFHFMILFF_MFGAEOOMPDG__CTOR_OFFSET UNITYSDK_OFFSET(0x13CC3760)

inline static constexpr unsigned int HADFHFMILFF_MFGAEOOMPDG_TypeDefinitionIndex = 62926;

class HADFHFMILFF_MFGAEOOMPDG : public ::System::Object
{
public:
	::System::Action* AJICOLNMHCO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HADFHFMILFF_MFGAEOOMPDG__CTOR_OFFSET))(this);
	}

	::System::Void PJFMBLJNKFN(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HADFHFMILFF_MFGAEOOMPDG_PJFMBLJNKFN_OFFSET))(this, OOFOCBNMLHG);
	}
};
