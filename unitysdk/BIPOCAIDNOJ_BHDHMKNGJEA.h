#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BIPOCAIDNOJ_BHDHMKNGJEA_KECANDKHJAL_OFFSET UNITYSDK_OFFSET(0x1B564150)
#define BIPOCAIDNOJ_BHDHMKNGJEA_PJFFJEDGAMJ_OFFSET UNITYSDK_OFFSET(0x1B564140)
#define BIPOCAIDNOJ_BHDHMKNGJEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B564130)

inline static constexpr unsigned int BIPOCAIDNOJ_BHDHMKNGJEA_TypeDefinitionIndex = 51110;

class BIPOCAIDNOJ_BHDHMKNGJEA : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action* ODLOLNKMBLE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_BHDHMKNGJEA__CTOR_OFFSET))(this);
	}

	::System::Void PJFFJEDGAMJ(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_BHDHMKNGJEA_PJFFJEDGAMJ_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void KECANDKHJAL(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_BHDHMKNGJEA_KECANDKHJAL_OFFSET))(this, MKNHOOEHMHI);
	}
};
