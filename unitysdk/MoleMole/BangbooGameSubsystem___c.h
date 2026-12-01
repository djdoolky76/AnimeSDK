#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OJBFFKKBEBL;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_BANGBOOGAMESUBSYSTEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x10856EC0)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x10856F00)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM___C__SETPLAYERMULTIPLAYSTATE_B__29_0_OFFSET UNITYSDK_OFFSET(0x10856F10)
#define MOLEMOLE_BANGBOOGAMESUBSYSTEM___C__SETPLAYERMULTIPLAYSTATE_B__29_1_OFFSET UNITYSDK_OFFSET(0x10856F30)

namespace MoleMole
{
	inline static constexpr unsigned int BangbooGameSubsystem___c_TypeDefinitionIndex = 55560;

	class BangbooGameSubsystem___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::OJBFFKKBEBL*, ::System::Boolean>** StaticGet___9__29_0()
		{
			return (::System::Func_2<::OJBFFKKBEBL*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BangbooGameSubsystem___c_TypeDefinitionIndex)->GetStaticField(0x44680);
		}
		static ::System::Func_2<::OJBFFKKBEBL*, ::System::Boolean>** StaticGet___9__29_1()
		{
			return (::System::Func_2<::OJBFFKKBEBL*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BangbooGameSubsystem___c_TypeDefinitionIndex)->GetStaticField(0x44688);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BangbooGameSubsystem___c_TypeDefinitionIndex)->GetStaticField(0x44690);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _SetPlayerMultiPlayState_b__29_0(::OJBFFKKBEBL* val)
		{
			return ((::System::Boolean(*)(::PVOID, ::OJBFFKKBEBL*))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM___C__SETPLAYERMULTIPLAYSTATE_B__29_0_OFFSET))(this, val);
		}

		::System::Boolean _SetPlayerMultiPlayState_b__29_1(::OJBFFKKBEBL* val)
		{
			return ((::System::Boolean(*)(::PVOID, ::OJBFFKKBEBL*))((::PBYTE)hIl2Cpp + MOLEMOLE_BANGBOOGAMESUBSYSTEM___C__SETPLAYERMULTIPLAYSTATE_B__29_1_OFFSET))(this, val);
		}
	};
}
