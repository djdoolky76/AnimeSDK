#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDINCIDENTCDDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D509E0)
#define PROTO_WORLDINCIDENTCDDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D50A00)
#define PROTO_WORLDINCIDENTCDDATA___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7D50A10)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentCdData___c_TypeDefinitionIndex = 38981;

	class WorldIncidentCdData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentCdData___c_TypeDefinitionIndex)->GetStaticField(0x1F828, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCDDATA___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
