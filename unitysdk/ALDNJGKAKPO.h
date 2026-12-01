#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define ALDNJGKAKPO_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x19950010)
#define ALDNJGKAKPO__CTOR_OFFSET UNITYSDK_OFFSET(0x19950060)

inline static constexpr unsigned int ALDNJGKAKPO_TypeDefinitionIndex = 55664;

class ALDNJGKAKPO : public ::System::Object
{
public:
	::System::String* NAIKKEBNDFI; // 0x10
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x18
	::MoleMole::Config::BaseProperty PJFKNDEJPGA; // 0x20
	::System::Byte _padding0[0x4];
	::System::Double PCHAJFOIPAG; // 0x28
	::System::Double MBEGGHCLOND; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALDNJGKAKPO__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALDNJGKAKPO_POLALEFBFPL_OFFSET))(this);
	}
};
