#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDERHISTORYCOUNTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB0487F0)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDERHISTORYCOUNTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB048810)
#define HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDERHISTORYCOUNTEXTENSION___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0xB048820)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int FinishDecorationOrderHistoryCountExtension___c_TypeDefinitionIndex = 6011;

	class FinishDecorationOrderHistoryCountExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FinishDecorationOrderHistoryCountExtension___c_TypeDefinitionIndex)->GetStaticField(0xBA30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDERHISTORYCOUNTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDERHISTORYCOUNTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_FINISHDECORATIONORDERHISTORYCOUNTEXTENSION___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
