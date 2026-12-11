#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDLUCAHEARTCOMPDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7093C90)
#define PROTO_WORLDLUCAHEARTCOMPDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7093CB0)
#define PROTO_WORLDLUCAHEARTCOMPDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7093CC0)

namespace Proto
{
	inline static constexpr unsigned int WorldLucaHeartCompData___c_TypeDefinitionIndex = 35673;

	class WorldLucaHeartCompData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldLucaHeartCompData___c_TypeDefinitionIndex)->GetStaticField(0x1C370, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
