#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OBKPNJGHPDA;
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }

#define OBKPNJGHPDA_OKCNNIKPGCD_FBIIFNLAKIE_OFFSET UNITYSDK_OFFSET(0x11F78CC0)
#define OBKPNJGHPDA_OKCNNIKPGCD__CTOR_OFFSET UNITYSDK_OFFSET(0x11F78CB0)

inline static constexpr unsigned int OBKPNJGHPDA_OKCNNIKPGCD_TypeDefinitionIndex = 42361;

class OBKPNJGHPDA_OKCNNIKPGCD : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* JFNHCNEMFNC; // 0x10
	::OBKPNJGHPDA* FNBOEMNMCMG; // 0x18
	::MoleMole::Battle::Entity* IMHMMFEPGAI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBKPNJGHPDA_OKCNNIKPGCD__CTOR_OFFSET))(this);
	}

	::System::Void FBIIFNLAKIE(::System::Int32 HNKPIJBBEMN, ::System::Int32 LODGKPNOLLI, ::System::Action* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + OBKPNJGHPDA_OKCNNIKPGCD_FBIIFNLAKIE_OFFSET))(this, HNKPIJBBEMN, LODGKPNOLLI, EEGJLNBJNBI);
	}
};
