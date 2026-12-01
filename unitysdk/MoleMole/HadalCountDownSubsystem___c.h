#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MKPHIPEPDGA;
namespace System { template <typename T1, typename T2> class Action_2; }

#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1344CD70)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1344CDB0)
#define MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM___C__STARTCOUNTDOWN_B__22_0_OFFSET UNITYSDK_OFFSET(0x1344CDC0)

namespace MoleMole
{
	inline static constexpr unsigned int HadalCountDownSubsystem___c_TypeDefinitionIndex = 86670;

	class HadalCountDownSubsystem___c : public ::System::Object
	{
	public:
		static ::System::Action_2<::System::Boolean, ::MKPHIPEPDGA*>** StaticGet___9__22_0()
		{
			return (::System::Action_2<::System::Boolean, ::MKPHIPEPDGA*>**)Il2CppClass::FromTypeDefinitionIndex(HadalCountDownSubsystem___c_TypeDefinitionIndex)->GetStaticField(0x41C10);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HadalCountDownSubsystem___c_TypeDefinitionIndex)->GetStaticField(0x41C18);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM___C__CTOR_OFFSET))(this);
		}

		::System::Void _StartCountDown_b__22_0(::System::Boolean success, ::MKPHIPEPDGA* rsp)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MKPHIPEPDGA*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALCOUNTDOWNSUBSYSTEM___C__STARTCOUNTDOWN_B__22_0_OFFSET))(this, success, rsp);
		}
	};
}
