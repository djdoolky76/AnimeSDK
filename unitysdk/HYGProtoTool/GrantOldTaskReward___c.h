#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_GRANTOLDTASKREWARD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62D99D0)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62D9A10)
#define HYGPROTOTOOL_GRANTOLDTASKREWARD___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x62D9A20)

namespace HYGProtoTool
{
	inline static constexpr unsigned int GrantOldTaskReward___c_TypeDefinitionIndex = 28796;

	class GrantOldTaskReward___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GrantOldTaskReward___c_TypeDefinitionIndex)->GetStaticField(0x12478, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GRANTOLDTASKREWARD___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
