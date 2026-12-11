#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LITTLEPLANETBRIEFINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D698E0)
#define PROTO_LITTLEPLANETBRIEFINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D69900)
#define PROTO_LITTLEPLANETBRIEFINFO___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x7D69910)

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetBriefInfo___c_TypeDefinitionIndex = 39041;

	class LittlePlanetBriefInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetBriefInfo___c_TypeDefinitionIndex)->GetStaticField(0x1F620, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
