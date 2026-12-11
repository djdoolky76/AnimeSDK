#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STELLARSEANPCTEAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7474B50)
#define PROTO_STELLARSEANPCTEAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7474B70)
#define PROTO_STELLARSEANPCTEAM___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7474B80)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaNpcTeam___c_TypeDefinitionIndex = 37552;

	class StellarSeaNpcTeam___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaNpcTeam___c_TypeDefinitionIndex)->GetStaticField(0x1E500, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEANPCTEAM___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
