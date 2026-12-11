#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STELLARSEALAYERENTITYDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73FAA50)
#define PROTO_STELLARSEALAYERENTITYDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73FAA90)
#define PROTO_STELLARSEALAYERENTITYDATA___C___CCTOR_B__50_0_OFFSET UNITYSDK_OFFSET(0x73FAAA0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaLayerEntityData___c_TypeDefinitionIndex = 37318;

	class StellarSeaLayerEntityData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaLayerEntityData___c_TypeDefinitionIndex)->GetStaticField(0x1E1C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__50_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYDATA___C___CCTOR_B__50_0_OFFSET))(this);
		}
	};
}
