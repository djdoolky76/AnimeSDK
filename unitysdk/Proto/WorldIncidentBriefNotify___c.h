#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDINCIDENTBRIEFNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D366B0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D366F0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x7D36700)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentBriefNotify___c_TypeDefinitionIndex = 38909;

	class WorldIncidentBriefNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentBriefNotify___c_TypeDefinitionIndex)->GetStaticField(0x1F440, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
