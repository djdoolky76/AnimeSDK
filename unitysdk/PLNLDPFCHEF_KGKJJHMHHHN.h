#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class PLNLDPFCHEF_PEOLKOBGJHG;
namespace MoleMole { class ConfigTimelineDataExtra; }

#define PLNLDPFCHEF_KGKJJHMHHHN_KMJNLFOFMJE_OFFSET UNITYSDK_OFFSET(0x1CAE5460)
#define PLNLDPFCHEF_KGKJJHMHHHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CAE5450)

inline static constexpr unsigned int PLNLDPFCHEF_KGKJJHMHHHN_TypeDefinitionIndex = 66104;

class PLNLDPFCHEF_KGKJJHMHHHN : public ::System::Object
{
public:
	::PLNLDPFCHEF_PEOLKOBGJHG* JOKIHLJDNPP; // 0x10
	::Foundation::AssetPath GFHIGMFALEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNLDPFCHEF_KGKJJHMHHHN__CTOR_OFFSET))(this);
	}

	::System::Void KMJNLFOFMJE(::MoleMole::ConfigTimelineDataExtra* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigTimelineDataExtra*))((::PBYTE)hIl2Cpp + PLNLDPFCHEF_KGKJJHMHHHN_KMJNLFOFMJE_OFFSET))(this, HBJOMBHDEDL);
	}
};
