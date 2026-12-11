#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DYEFURNITUREREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7233760)
#define PROTO_DYEFURNITUREREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x72337A0)
#define PROTO_DYEFURNITUREREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x72337B0)

namespace Proto
{
	inline static constexpr unsigned int DyeFurnitureReq___c_TypeDefinitionIndex = 36634;

	class DyeFurnitureReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DyeFurnitureReq___c_TypeDefinitionIndex)->GetStaticField(0x1D2D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYEFURNITUREREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
