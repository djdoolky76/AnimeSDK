#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LITTLEPLANETDIYGETREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x671E9C0)
#define PROTO_LITTLEPLANETDIYGETREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x671EA00)
#define PROTO_LITTLEPLANETDIYGETREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x671EA10)

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetDiyGetReq___c_TypeDefinitionIndex = 31271;

	class LittlePlanetDiyGetReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetDiyGetReq___c_TypeDefinitionIndex)->GetStaticField(0x16648, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYGETREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
