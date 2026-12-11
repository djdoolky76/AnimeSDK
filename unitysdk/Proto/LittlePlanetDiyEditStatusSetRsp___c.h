#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73B2C00)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73B2C40)
#define PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x73B2C50)

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetDiyEditStatusSetRsp___c_TypeDefinitionIndex = 37162;

	class LittlePlanetDiyEditStatusSetRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetDiyEditStatusSetRsp___c_TypeDefinitionIndex)->GetStaticField(0x1DDB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYEDITSTATUSSETRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
