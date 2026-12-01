#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOKLONFKPAL.h"
#include "unitysdk/System/Object.h"

class BBIMPACGOEO;
namespace MoleMole { class MonoGamepadBaseList; }

#define HLFEPMGOHPD_JBMJCEHMJHO_OFFSET UNITYSDK_OFFSET(0xD004A90)
#define HLFEPMGOHPD__CTOR_OFFSET UNITYSDK_OFFSET(0xD004B00)

inline static constexpr unsigned int HLFEPMGOHPD_TypeDefinitionIndex = 47380;

class HLFEPMGOHPD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLFEPMGOHPD__CTOR_OFFSET))(this);
	}

	::System::Boolean JBMJCEHMJHO(::MoleMole::MonoGamepadBaseList* KBOLAOHHOPB, ::MoleMole::MonoGamepadBaseList* KDGLIEKCDJB, ::BOKLONFKPAL CAKKEBNIHPP, ::BBIMPACGOEO* AHHFNNJPPEE)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoGamepadBaseList*, ::MoleMole::MonoGamepadBaseList*, ::BOKLONFKPAL, ::BBIMPACGOEO*))((::PBYTE)hIl2Cpp + HLFEPMGOHPD_JBMJCEHMJHO_OFFSET))(this, KBOLAOHHOPB, KDGLIEKCDJB, CAKKEBNIHPP, AHHFNNJPPEE);
	}
};
