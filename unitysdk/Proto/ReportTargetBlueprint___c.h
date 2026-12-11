#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REPORTTARGETBLUEPRINT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D029E0)
#define PROTO_REPORTTARGETBLUEPRINT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D02A20)
#define PROTO_REPORTTARGETBLUEPRINT___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x6D02A30)

namespace Proto
{
	inline static constexpr unsigned int ReportTargetBlueprint___c_TypeDefinitionIndex = 34327;

	class ReportTargetBlueprint___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReportTargetBlueprint___c_TypeDefinitionIndex)->GetStaticField(0x1A928, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETBLUEPRINT___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
