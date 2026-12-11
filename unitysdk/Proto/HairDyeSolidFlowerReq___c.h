#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_HAIRDYESOLIDFLOWERREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6632780)
#define PROTO_HAIRDYESOLIDFLOWERREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x66327C0)
#define PROTO_HAIRDYESOLIDFLOWERREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x66327D0)

namespace Proto
{
	inline static constexpr unsigned int HairDyeSolidFlowerReq___c_TypeDefinitionIndex = 30770;

	class HairDyeSolidFlowerReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HairDyeSolidFlowerReq___c_TypeDefinitionIndex)->GetStaticField(0x15A48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDFLOWERREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
