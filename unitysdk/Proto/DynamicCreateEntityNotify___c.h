#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DYNAMICCREATEENTITYNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA857B90)
#define PROTO_DYNAMICCREATEENTITYNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA857BD0)
#define PROTO_DYNAMICCREATEENTITYNOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0xA857BE0)

namespace Proto
{
	inline static constexpr unsigned int DynamicCreateEntityNotify___c_TypeDefinitionIndex = 3274;

	class DynamicCreateEntityNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DynamicCreateEntityNotify___c_TypeDefinitionIndex)->GetStaticField(0xA9B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICCREATEENTITYNOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
