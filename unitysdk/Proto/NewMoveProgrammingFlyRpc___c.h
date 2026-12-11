#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NEWMOVEPROGRAMMINGFLYRPC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71587D0)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7158810)
#define PROTO_NEWMOVEPROGRAMMINGFLYRPC___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x7158820)

namespace Proto
{
	inline static constexpr unsigned int NewMoveProgrammingFlyRpc___c_TypeDefinitionIndex = 36097;

	class NewMoveProgrammingFlyRpc___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NewMoveProgrammingFlyRpc___c_TypeDefinitionIndex)->GetStaticField(0x1CA48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWMOVEPROGRAMMINGFLYRPC___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
