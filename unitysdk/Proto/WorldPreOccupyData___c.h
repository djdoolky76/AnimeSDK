#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDPREOCCUPYDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x695B280)
#define PROTO_WORLDPREOCCUPYDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x695B2A0)
#define PROTO_WORLDPREOCCUPYDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x695B2B0)

namespace Proto
{
	inline static constexpr unsigned int WorldPreOccupyData___c_TypeDefinitionIndex = 32351;

	class WorldPreOccupyData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldPreOccupyData___c_TypeDefinitionIndex)->GetStaticField(0x18548, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDPREOCCUPYDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
