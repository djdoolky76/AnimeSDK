#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_DETAILCONDITION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD072300)
#define HYGPROTOTOOL_CONDITION_DETAILCONDITION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD072320)
#define HYGPROTOTOOL_CONDITION_DETAILCONDITION___C___CCTOR_B__788_0_OFFSET UNITYSDK_OFFSET(0xD072330)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int DetailCondition___c_TypeDefinitionIndex = 17077;

	class DetailCondition___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DetailCondition___c_TypeDefinitionIndex)->GetStaticField(0x10500, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DETAILCONDITION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DETAILCONDITION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__788_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DETAILCONDITION___C___CCTOR_B__788_0_OFFSET))(this);
		}
	};
}
