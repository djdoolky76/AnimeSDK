#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x750FAD0)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x750FB10)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x750FB20)

namespace Proto
{
	inline static constexpr unsigned int HouseOrder_Types_ReleasedOrder___c_TypeDefinitionIndex = 37891;

	class HouseOrder_Types_ReleasedOrder___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HouseOrder_Types_ReleasedOrder___c_TypeDefinitionIndex)->GetStaticField(0x1E638, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
