#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class BD5EB80C17ACAD00;
class BF370FCB944C5A46;
class E90E985F313755A8;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Entities { class LCPerformHoldable; }
namespace miHoYo::HYG::Entities { class PerformHoldableConfig; }
namespace miHoYo::HYG::Entities { class PerformHoldableSyncData; }
namespace miHoYo::HYG::Entities::GameplayEvents { class LCGameplayEvent; }
namespace miHoYo::HYG::GameplayAbilities { class LCAbilitySystem; }

#define BBB076EF064BF502__CTOR_OFFSET UNITYSDK_OFFSET(0xB908000)

inline static constexpr unsigned int BBB076EF064BF502_TypeDefinitionIndex = 9432;

class BBB076EF064BF502 : public ::System::Object
{
public:
	::BF370FCB944C5A46* E872C88665556B4A; // 0x10
	::miHoYo::HYG::Entities::PerformHoldableSyncData* B2C0156C54592964; // 0x18
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* A11DCA4E5A947029; // 0x20
	::System::String* BB017114E349B20B; // 0x28
	::E90E985F313755A8* FCF6102915945FCA; // 0x30
	::System::String* F660AC30F0CD39F5; // 0x38
	::miHoYo::HYG::Entities::LCPerformHoldable* A2E32FB9C97EFC59; // 0x40
	::BD5EB80C17ACAD00* A4711806BE827A91; // 0x48
	::miHoYo::HYG::Entities::PerformHoldableConfig* F060E33C3417F783; // 0x50
	::miHoYo::HYG::GameplayAbilities::LCAbilitySystem* F0952EC776F7BC9B; // 0x58
	::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent* B0E7D117937E1B3D; // 0x60
	::miHoYo::HYG::Entities::Entity B57A48BA7F25F541; // 0x68
	::System::UInt64 FB386355CB253A09; // 0x78
	::System::Boolean A7D1EC22E8B5A851; // 0x80
	::System::Boolean A3C03535582E0841; // 0x81
	::System::Byte _padding0[0x6];
	::System::UInt64 F008F623FF828869; // 0x88
	::System::UInt64 F8EB6CFAC5737791; // 0x90
	::miHoYo::HYG::Entities::Entity AA7B037C5E918368; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBB076EF064BF502__CTOR_OFFSET))(this);
	}
};
