#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HCGPJGBFIAC;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_PINBALLSUBSYSTEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17A6B3D0)
#define MOLEMOLE_PINBALLSUBSYSTEM___C__CLEARALLTARGETPHYSICSCOLLIDERS_B__753_0_OFFSET UNITYSDK_OFFSET(0x17A6B510)
#define MOLEMOLE_PINBALLSUBSYSTEM___C__CLEARPADDLEPRESSESTHISFIXED_B__316_0_OFFSET UNITYSDK_OFFSET(0x17A6B4D0)
#define MOLEMOLE_PINBALLSUBSYSTEM___C__CLEARPADDLESTATES_B__304_0_OFFSET UNITYSDK_OFFSET(0x17A6B420)
#define MOLEMOLE_PINBALLSUBSYSTEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17A6B410)

namespace MoleMole
{
	inline static constexpr unsigned int PinballSubsystem___c_TypeDefinitionIndex = 69699;

	class PinballSubsystem___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::HCGPJGBFIAC*>** StaticGet___9__753_0()
		{
			return (::System::Action_1<::HCGPJGBFIAC*>**)Il2CppClass::FromTypeDefinitionIndex(PinballSubsystem___c_TypeDefinitionIndex)->GetStaticField(0x53560);
		}
		static ::System::Action_1<::HCGPJGBFIAC*>** StaticGet___9__304_0()
		{
			return (::System::Action_1<::HCGPJGBFIAC*>**)Il2CppClass::FromTypeDefinitionIndex(PinballSubsystem___c_TypeDefinitionIndex)->GetStaticField(0x53568);
		}
		static ::System::Action_1<::HCGPJGBFIAC*>** StaticGet___9__316_0()
		{
			return (::System::Action_1<::HCGPJGBFIAC*>**)Il2CppClass::FromTypeDefinitionIndex(PinballSubsystem___c_TypeDefinitionIndex)->GetStaticField(0x53570);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PinballSubsystem___c_TypeDefinitionIndex)->GetStaticField(0x53578);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM___C__CTOR_OFFSET))(this);
		}

		::System::Void _ClearPaddleStates_b__304_0(::HCGPJGBFIAC* runtimeEntity)
		{
			return ((::System::Void(*)(::PVOID, ::HCGPJGBFIAC*))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM___C__CLEARPADDLESTATES_B__304_0_OFFSET))(this, runtimeEntity);
		}

		::System::Void _ClearPaddlePressesThisFixed_b__316_0(::HCGPJGBFIAC* runtimeEntity)
		{
			return ((::System::Void(*)(::PVOID, ::HCGPJGBFIAC*))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM___C__CLEARPADDLEPRESSESTHISFIXED_B__316_0_OFFSET))(this, runtimeEntity);
		}

		::System::Void _ClearAllTargetPhysicsColliders_b__753_0(::HCGPJGBFIAC* target)
		{
			return ((::System::Void(*)(::PVOID, ::HCGPJGBFIAC*))((::PBYTE)hIl2Cpp + MOLEMOLE_PINBALLSUBSYSTEM___C__CLEARALLTARGETPHYSICSCOLLIDERS_B__753_0_OFFSET))(this, target);
		}
	};
}
