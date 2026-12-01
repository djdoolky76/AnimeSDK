#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
namespace UnityEngine { class Transform; }

#define NEPDCFJLEEL_MDMLILOFLBD_IDGDFNOJPKF_OFFSET UNITYSDK_OFFSET(0x16AE48B0)
#define NEPDCFJLEEL_MDMLILOFLBD__CTOR_OFFSET UNITYSDK_OFFSET(0x16AE48A0)

inline static constexpr unsigned int NEPDCFJLEEL_MDMLILOFLBD_TypeDefinitionIndex = 94900;

class NEPDCFJLEEL_MDMLILOFLBD : public ::System::Object
{
public:
	::UnityEngine::Transform* AHCHMGJAJOF; // 0x10
	::System::Int32 LODGKPNOLLI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEPDCFJLEEL_MDMLILOFLBD__CTOR_OFFSET))(this);
	}

	::System::Void IDGDFNOJPKF(::FNNGPGNPAME* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + NEPDCFJLEEL_MDMLILOFLBD_IDGDFNOJPKF_OFFSET))(this, OOFOCBNMLHG);
	}
};
