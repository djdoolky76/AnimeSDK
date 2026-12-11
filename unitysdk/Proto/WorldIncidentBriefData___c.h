#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDINCIDENTBRIEFDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x69E3D60)
#define PROTO_WORLDINCIDENTBRIEFDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x69E3DA0)
#define PROTO_WORLDINCIDENTBRIEFDATA___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x69E3DB0)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentBriefData___c_TypeDefinitionIndex = 32712;

	class WorldIncidentBriefData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentBriefData___c_TypeDefinitionIndex)->GetStaticField(0x18A80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFDATA___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
