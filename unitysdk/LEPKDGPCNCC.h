#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LEPKDGPCNCC_GGFDNJBEOPF.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::MonoEffectContrllerModule { class MonoEffectPluginController_FJKFCCEHPDI; }

#define LEPKDGPCNCC_CLKGGDMILIO_OFFSET UNITYSDK_OFFSET(0x168F9240)
#define LEPKDGPCNCC_DJMBPCACLFA_OFFSET UNITYSDK_OFFSET(0x168F8FE0)
#define LEPKDGPCNCC_MLLAEKNBOGI_OFFSET UNITYSDK_OFFSET(0x168F92A0)

inline static constexpr unsigned int LEPKDGPCNCC_TypeDefinitionIndex = 49352;

class LEPKDGPCNCC : public ::System::Object
{
public:
	static ::System::Void DJMBPCACLFA(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + LEPKDGPCNCC_DJMBPCACLFA_OFFSET))(KALKEPJLGIN);
	}

	static ::System::Void CLKGGDMILIO(::MoleMole::Battle::Entity* DBEFOODLDBO, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + LEPKDGPCNCC_CLKGGDMILIO_OFFSET))(DBEFOODLDBO, KALKEPJLGIN);
	}

	static ::System::Void MLLAEKNBOGI(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* KALKEPJLGIN, ::LEPKDGPCNCC_GGFDNJBEOPF PHMDHAPANBN)
	{
		return ((::System::Void(*)(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*, ::LEPKDGPCNCC_GGFDNJBEOPF))((::PBYTE)hIl2Cpp + LEPKDGPCNCC_MLLAEKNBOGI_OFFSET))(KALKEPJLGIN, PHMDHAPANBN);
	}
};
