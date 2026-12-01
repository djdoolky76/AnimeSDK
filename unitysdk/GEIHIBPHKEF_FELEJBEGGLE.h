#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define GEIHIBPHKEF_FELEJBEGGLE_DHKFBKPOCCM_OFFSET UNITYSDK_OFFSET(0x16833480)
#define GEIHIBPHKEF_FELEJBEGGLE_LLDDLBKOLDE_OFFSET UNITYSDK_OFFSET(0x16833490)
#define GEIHIBPHKEF_FELEJBEGGLE__CTOR_OFFSET UNITYSDK_OFFSET(0x16833470)

inline static constexpr unsigned int GEIHIBPHKEF_FELEJBEGGLE_TypeDefinitionIndex = 62507;

class GEIHIBPHKEF_FELEJBEGGLE : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action* ODLOLNKMBLE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_FELEJBEGGLE__CTOR_OFFSET))(this);
	}

	::System::Void DHKFBKPOCCM(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_FELEJBEGGLE_DHKFBKPOCCM_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void LLDDLBKOLDE(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_FELEJBEGGLE_LLDDLBKOLDE_OFFSET))(this, MKNHOOEHMHI);
	}
};
