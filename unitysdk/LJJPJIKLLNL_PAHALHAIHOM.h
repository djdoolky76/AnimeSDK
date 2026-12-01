#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define LJJPJIKLLNL_PAHALHAIHOM_INOFLBEADEP_OFFSET UNITYSDK_OFFSET(0x13F4C440)
#define LJJPJIKLLNL_PAHALHAIHOM_MMFJELPOMOA_OFFSET UNITYSDK_OFFSET(0x13F4C4E0)
#define LJJPJIKLLNL_PAHALHAIHOM__CTOR_OFFSET UNITYSDK_OFFSET(0x13F4C430)

inline static constexpr unsigned int LJJPJIKLLNL_PAHALHAIHOM_TypeDefinitionIndex = 61872;

class LJJPJIKLLNL_PAHALHAIHOM : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJPJIKLLNL_PAHALHAIHOM__CTOR_OFFSET))(this);
	}

	::System::Void INOFLBEADEP(::System::UInt32 BCBJPOIBIGD, ::MoleMole::Config::BaseProperty EDLHIBBHHIK, ::System::String* NAIKKEBNDFI, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + LJJPJIKLLNL_PAHALHAIHOM_INOFLBEADEP_OFFSET))(this, BCBJPOIBIGD, EDLHIBBHHIK, NAIKKEBNDFI, PCHAJFOIPAG, MBEGGHCLOND);
	}

	::System::Void MMFJELPOMOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJJPJIKLLNL_PAHALHAIHOM_MMFJELPOMOA_OFFSET))(this);
	}
};
