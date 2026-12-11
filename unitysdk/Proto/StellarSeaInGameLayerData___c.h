#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STELLARSEAINGAMELAYERDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DECF70)
#define PROTO_STELLARSEAINGAMELAYERDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7DECFB0)
#define PROTO_STELLARSEAINGAMELAYERDATA___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x7DECFC0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaInGameLayerData___c_TypeDefinitionIndex = 39359;

	class StellarSeaInGameLayerData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaInGameLayerData___c_TypeDefinitionIndex)->GetStaticField(0x1FA60, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAINGAMELAYERDATA___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
