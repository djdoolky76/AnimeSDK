#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x672D2D0)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x672D310)
#define HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x672D320)

namespace HYGProtoTool
{
	inline static constexpr unsigned int PersonalSpawnCondition_Types_FinishTask___c_TypeDefinitionIndex = 31303;

	class PersonalSpawnCondition_Types_FinishTask___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PersonalSpawnCondition_Types_FinishTask___c_TypeDefinitionIndex)->GetStaticField(0x164F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNCONDITION_TYPES_FINISHTASK___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
