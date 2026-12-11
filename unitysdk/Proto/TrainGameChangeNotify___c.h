#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TRAINGAMECHANGENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D44150)
#define PROTO_TRAINGAMECHANGENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D44190)
#define PROTO_TRAINGAMECHANGENOTIFY___C___CCTOR_B__66_0_OFFSET UNITYSDK_OFFSET(0x6D441A0)

namespace Proto
{
	inline static constexpr unsigned int TrainGameChangeNotify___c_TypeDefinitionIndex = 34464;

	class TrainGameChangeNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TrainGameChangeNotify___c_TypeDefinitionIndex)->GetStaticField(0x1AA40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__66_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMECHANGENOTIFY___C___CCTOR_B__66_0_OFFSET))(this);
		}
	};
}
