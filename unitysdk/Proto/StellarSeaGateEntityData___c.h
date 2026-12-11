#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STELLARSEAGATEENTITYDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x74D3310)
#define PROTO_STELLARSEAGATEENTITYDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74D3350)
#define PROTO_STELLARSEAGATEENTITYDATA___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x74D3360)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaGateEntityData___c_TypeDefinitionIndex = 37784;

	class StellarSeaGateEntityData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaGateEntityData___c_TypeDefinitionIndex)->GetStaticField(0x1E4F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__53_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAGATEENTITYDATA___C___CCTOR_B__53_0_OFFSET))(this);
		}
	};
}
