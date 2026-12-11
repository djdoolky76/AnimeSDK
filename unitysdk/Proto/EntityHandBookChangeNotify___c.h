#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ENTITYHANDBOOKCHANGENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67222E0)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6722320)
#define PROTO_ENTITYHANDBOOKCHANGENOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6722330)

namespace Proto
{
	inline static constexpr unsigned int EntityHandBookChangeNotify___c_TypeDefinitionIndex = 31283;

	class EntityHandBookChangeNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityHandBookChangeNotify___c_TypeDefinitionIndex)->GetStaticField(0x165E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOKCHANGENOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
