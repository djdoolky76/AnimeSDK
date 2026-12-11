#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A92620)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A92660)
#define HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6A92670)

namespace HYGProtoTool
{
	inline static constexpr unsigned int DispatchItemToNpcWarehouse___c_TypeDefinitionIndex = 33162;

	class DispatchItemToNpcWarehouse___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DispatchItemToNpcWarehouse___c_TypeDefinitionIndex)->GetStaticField(0x18B50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHITEMTONPCWAREHOUSE___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
