#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define EEDBMHPCPCE_OPFANKMCDPC_INOFLBEADEP_OFFSET UNITYSDK_OFFSET(0x1AC6E100)
#define EEDBMHPCPCE_OPFANKMCDPC__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC6E0F0)

inline static constexpr unsigned int EEDBMHPCPCE_OPFANKMCDPC_TypeDefinitionIndex = 82995;

class EEDBMHPCPCE_OPFANKMCDPC : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDBMHPCPCE_OPFANKMCDPC__CTOR_OFFSET))(this);
	}

	::System::Void INOFLBEADEP(::System::UInt32 BCBJPOIBIGD, ::MoleMole::Config::BaseProperty EDLHIBBHHIK, ::System::String* NAIKKEBNDFI, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + EEDBMHPCPCE_OPFANKMCDPC_INOFLBEADEP_OFFSET))(this, BCBJPOIBIGD, EDLHIBBHHIK, NAIKKEBNDFI, PCHAJFOIPAG, MBEGGHCLOND);
	}
};
