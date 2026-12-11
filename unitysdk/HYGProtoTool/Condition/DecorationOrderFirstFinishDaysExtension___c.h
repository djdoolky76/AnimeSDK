#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_DECORATIONORDERFIRSTFINISHDAYSEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA65B460)
#define HYGPROTOTOOL_CONDITION_DECORATIONORDERFIRSTFINISHDAYSEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA65B480)
#define HYGPROTOTOOL_CONDITION_DECORATIONORDERFIRSTFINISHDAYSEXTENSION___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0xA65B490)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int DecorationOrderFirstFinishDaysExtension___c_TypeDefinitionIndex = 25472;

	class DecorationOrderFirstFinishDaysExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DecorationOrderFirstFinishDaysExtension___c_TypeDefinitionIndex)->GetStaticField(0xA678, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATIONORDERFIRSTFINISHDAYSEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATIONORDERFIRSTFINISHDAYSEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATIONORDERFIRSTFINISHDAYSEXTENSION___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
