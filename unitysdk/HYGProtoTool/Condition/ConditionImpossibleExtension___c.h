#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA1ACF40)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA1ACF60)
#define HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0xA1ACF70)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int ConditionImpossibleExtension___c_TypeDefinitionIndex = 24072;

	class ConditionImpossibleExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ConditionImpossibleExtension___c_TypeDefinitionIndex)->GetStaticField(0x9AE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CONDITIONIMPOSSIBLEEXTENSION___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}
