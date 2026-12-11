#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FOODQUICKBARSETREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E87320)
#define PROTO_FOODQUICKBARSETREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E87360)
#define PROTO_FOODQUICKBARSETREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6E87370)

namespace Proto
{
	inline static constexpr unsigned int FoodQuickBarSetReq___c_TypeDefinitionIndex = 34936;

	class FoodQuickBarSetReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FoodQuickBarSetReq___c_TypeDefinitionIndex)->GetStaticField(0x1B628, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARSETREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
