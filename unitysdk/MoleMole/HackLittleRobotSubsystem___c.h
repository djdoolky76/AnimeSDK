#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DEFIDKOAIJB;
class HGKLCAEKBIE;
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define MOLEMOLE_HACKLITTLEROBOTSUBSYSTEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18CDCF20)
#define MOLEMOLE_HACKLITTLEROBOTSUBSYSTEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18CDCF60)
#define MOLEMOLE_HACKLITTLEROBOTSUBSYSTEM___C__INITSTATEMACHINE_B__74_0_OFFSET UNITYSDK_OFFSET(0x18CDCF70)
#define MOLEMOLE_HACKLITTLEROBOTSUBSYSTEM___C__INITSTATEMACHINE_B__74_1_OFFSET UNITYSDK_OFFSET(0x18CDCFC0)

namespace MoleMole
{
	inline static constexpr unsigned int HackLittleRobotSubsystem___c_TypeDefinitionIndex = 66455;

	class HackLittleRobotSubsystem___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::DEFIDKOAIJB*, ::HGKLCAEKBIE*, ::System::Boolean>** StaticGet___9__74_0()
		{
			return (::System::Func_3<::DEFIDKOAIJB*, ::HGKLCAEKBIE*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HackLittleRobotSubsystem___c_TypeDefinitionIndex)->GetStaticField(0x41BF0);
		}
		static ::System::Func_3<::DEFIDKOAIJB*, ::HGKLCAEKBIE*, ::System::Boolean>** StaticGet___9__74_1()
		{
			return (::System::Func_3<::DEFIDKOAIJB*, ::HGKLCAEKBIE*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(HackLittleRobotSubsystem___c_TypeDefinitionIndex)->GetStaticField(0x41BF8);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HackLittleRobotSubsystem___c_TypeDefinitionIndex)->GetStaticField(0x41C00);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HACKLITTLEROBOTSUBSYSTEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKLITTLEROBOTSUBSYSTEM___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _InitStateMachine_b__74_0(::DEFIDKOAIJB* input, ::HGKLCAEKBIE* data)
		{
			return ((::System::Boolean(*)(::PVOID, ::DEFIDKOAIJB*, ::HGKLCAEKBIE*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKLITTLEROBOTSUBSYSTEM___C__INITSTATEMACHINE_B__74_0_OFFSET))(this, input, data);
		}

		::System::Boolean _InitStateMachine_b__74_1(::DEFIDKOAIJB* input, ::HGKLCAEKBIE* data)
		{
			return ((::System::Boolean(*)(::PVOID, ::DEFIDKOAIJB*, ::HGKLCAEKBIE*))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKLITTLEROBOTSUBSYSTEM___C__INITSTATEMACHINE_B__74_1_OFFSET))(this, input, data);
		}
	};
}
