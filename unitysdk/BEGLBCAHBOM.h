#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOKLONFKPAL.h"
#include "unitysdk/HLFEPMGOHPD.h"

class BBIMPACGOEO;
namespace MoleMole { class MonoGamepadBaseList; }

#define BEGLBCAHBOM_GCAONNHGINJ_OFFSET UNITYSDK_OFFSET(0x153D6B60)
#define BEGLBCAHBOM_JBMJCEHMJHO_OFFSET UNITYSDK_OFFSET(0x153D67F0)
#define BEGLBCAHBOM__CTOR_OFFSET UNITYSDK_OFFSET(0x153D6B50)

inline static constexpr unsigned int BEGLBCAHBOM_TypeDefinitionIndex = 94433;

class BEGLBCAHBOM : public ::HLFEPMGOHPD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGLBCAHBOM__CTOR_OFFSET))(this);
	}

	::System::Boolean JBMJCEHMJHO(::MoleMole::MonoGamepadBaseList* KBOLAOHHOPB, ::MoleMole::MonoGamepadBaseList* KDGLIEKCDJB, ::BOKLONFKPAL CAKKEBNIHPP, ::BBIMPACGOEO* AHHFNNJPPEE)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoGamepadBaseList*, ::MoleMole::MonoGamepadBaseList*, ::BOKLONFKPAL, ::BBIMPACGOEO*))((::PBYTE)hIl2Cpp + BEGLBCAHBOM_JBMJCEHMJHO_OFFSET))(this, KBOLAOHHOPB, KDGLIEKCDJB, CAKKEBNIHPP, AHHFNNJPPEE);
	}

	::System::Boolean GCAONNHGINJ(::MoleMole::MonoGamepadBaseList* JHCNJMPAMGC, ::MoleMole::MonoGamepadBaseList* HKHKMBJKEBI, ::BOKLONFKPAL JCDFFNBNOJL, ::BBIMPACGOEO* KCKPGINALFP)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoGamepadBaseList*, ::MoleMole::MonoGamepadBaseList*, ::BOKLONFKPAL, ::BBIMPACGOEO*))((::PBYTE)hIl2Cpp + BEGLBCAHBOM_GCAONNHGINJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP);
	}
};
