#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FOODQUICKBARNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F5D1A0)
#define PROTO_FOODQUICKBARNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6F5D1C0)
#define PROTO_FOODQUICKBARNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6F5D1D0)

namespace Proto
{
	inline static constexpr unsigned int FoodQuickBarNotify___c_TypeDefinitionIndex = 35002;

	class FoodQuickBarNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FoodQuickBarNotify___c_TypeDefinitionIndex)->GetStaticField(0x1B860, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODQUICKBARNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
