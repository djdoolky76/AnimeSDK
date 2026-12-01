#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HOIFMLPFFMC;
class OGINGNBBIHJ;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MOLEMOLE_PINBALLSUBSYSTEM_PINBALLPENETRATIONHANDLE_GET_HASREMAININGHIT_OFFSET UNITYSDK_OFFSET(0x18D20320)
#define MOLEMOLE_PINBALLSUBSYSTEM_PINBALLPENETRATIONHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x18D20330)

namespace MoleMole
{
	inline static constexpr unsigned int PinballSubsystem_PinballPenetrationHandle_TypeDefinitionIndex = 69718;

	class PinballSubsystem_PinballPenetrationHandle : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::UInt32>* PenetratedEntityIds; // 0x10
		::OGINGNBBIHJ* AbilityComponent; // 0x18
		::Il2CppArray<::HOIFMLPFFMC*>* Predicates; // 0x20
		::EEDKBBELBEL* InstancedAbility; // 0x28
		::DLDPEBOMLKJ* InstancedModifier; // 0x30
		::System::Int32 HitCount; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM_PINBALLPENETRATIONHANDLE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_HasRemainingHit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM_PINBALLPENETRATIONHANDLE_GET_HASREMAININGHIT_OFFSET))(this);
		}
	};
}
