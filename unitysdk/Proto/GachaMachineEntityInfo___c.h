#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GACHAMACHINEENTITYINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EDAD10)
#define PROTO_GACHAMACHINEENTITYINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7EDAD50)
#define PROTO_GACHAMACHINEENTITYINFO___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x7EDAD60)

namespace Proto
{
	inline static constexpr unsigned int GachaMachineEntityInfo___c_TypeDefinitionIndex = 39594;

	class GachaMachineEntityInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GachaMachineEntityInfo___c_TypeDefinitionIndex)->GetStaticField(0x1FE50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
