#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xCEF4910)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xCEF4930)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0xCEF4940)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int FinishDecorationOrderExtension___c_TypeDefinitionIndex = 16735;

	class FinishDecorationOrderExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FinishDecorationOrderExtension___c_TypeDefinitionIndex)->GetStaticField(0x104A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDEREXTENSION___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
