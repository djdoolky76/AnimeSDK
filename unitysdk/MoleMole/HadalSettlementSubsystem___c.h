#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JJPKBOHEEMI;
namespace System { template <typename T1, typename T2> class Action_2; }

#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16E69CE0)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16E69D20)
#define MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__SENDROOMSETTLEMENT_B__6_0_OFFSET UNITYSDK_OFFSET(0x16E69D30)

namespace MoleMole
{
	inline static constexpr unsigned int HadalSettlementSubsystem___c_TypeDefinitionIndex = 79560;

	class HadalSettlementSubsystem___c : public ::System::Object
	{
	public:
		static ::System::Action_2<::System::Boolean, ::JJPKBOHEEMI*>** StaticGet___9__6_0()
		{
			return (::System::Action_2<::System::Boolean, ::JJPKBOHEEMI*>**)Il2CppClass::FromTypeDefinitionIndex(HadalSettlementSubsystem___c_TypeDefinitionIndex)->GetStaticField(0x55100);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HadalSettlementSubsystem___c_TypeDefinitionIndex)->GetStaticField(0x55108);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__CTOR_OFFSET))(this);
		}

		::System::Void _SendRoomSettlement_b__6_0(::System::Boolean success, ::JJPKBOHEEMI* rsp)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::JJPKBOHEEMI*))((::PBYTE)hIl2Cpp + MOLEMOLE_HADALSETTLEMENTSUBSYSTEM___C__SENDROOMSETTLEMENT_B__6_0_OFFSET))(this, success, rsp);
		}
	};
}
