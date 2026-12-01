#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define GIABGLHKPJI_PMHKIFEGOMB_COEFJNNHBMB_OFFSET UNITYSDK_OFFSET(0x16840C10)
#define GIABGLHKPJI_PMHKIFEGOMB__CTOR_OFFSET UNITYSDK_OFFSET(0x16840C00)

inline static constexpr unsigned int GIABGLHKPJI_PMHKIFEGOMB_TypeDefinitionIndex = 78828;

class GIABGLHKPJI_PMHKIFEGOMB : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* BLCJIDCNOJE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIABGLHKPJI_PMHKIFEGOMB__CTOR_OFFSET))(this);
	}

	::System::Void COEFJNNHBMB(::System::UInt32 BCBJPOIBIGD, ::MoleMole::Config::BaseProperty PJFKNDEJPGA, ::System::String* NAIKKEBNDFI, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + GIABGLHKPJI_PMHKIFEGOMB_COEFJNNHBMB_OFFSET))(this, BCBJPOIBIGD, PJFKNDEJPGA, NAIKKEBNDFI, PCHAJFOIPAG, MBEGGHCLOND);
	}
};
