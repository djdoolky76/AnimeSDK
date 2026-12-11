#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GADGETMOVEINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DDF790)
#define PROTO_GADGETMOVEINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6DDF7D0)
#define PROTO_GADGETMOVEINFO___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x6DDF7E0)

namespace Proto
{
	inline static constexpr unsigned int GadgetMoveInfo___c_TypeDefinitionIndex = 27067;

	class GadgetMoveInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GadgetMoveInfo___c_TypeDefinitionIndex)->GetStaticField(0x1ADB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETMOVEINFO___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
