#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB385330)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB385350)
#define HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xB385360)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int LeaveSceneExtension___c_TypeDefinitionIndex = 7280;

	class LeaveSceneExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LeaveSceneExtension___c_TypeDefinitionIndex)->GetStaticField(0xC1D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEAVESCENEEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
