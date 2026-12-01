#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define GEIHIBPHKEF_EEHADLFCPPN_DIJHPKOPPAH_OFFSET UNITYSDK_OFFSET(0x1C62A7D0)
#define GEIHIBPHKEF_EEHADLFCPPN_JFDDKENNEBC_OFFSET UNITYSDK_OFFSET(0x1C62A7E0)
#define GEIHIBPHKEF_EEHADLFCPPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C62A7C0)

inline static constexpr unsigned int GEIHIBPHKEF_EEHADLFCPPN_TypeDefinitionIndex = 62511;

class GEIHIBPHKEF_EEHADLFCPPN : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action* ODLOLNKMBLE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_EEHADLFCPPN__CTOR_OFFSET))(this);
	}

	::System::Void DIJHPKOPPAH(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_EEHADLFCPPN_DIJHPKOPPAH_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void JFDDKENNEBC(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_EEHADLFCPPN_JFDDKENNEBC_OFFSET))(this, MKNHOOEHMHI);
	}
};
