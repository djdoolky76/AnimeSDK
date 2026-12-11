#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ITEMFURNITUREDYEINGINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A957F0)
#define PROTO_ITEMFURNITUREDYEINGINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A95810)
#define PROTO_ITEMFURNITUREDYEINGINFO___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6A95820)

namespace Proto
{
	inline static constexpr unsigned int ItemFurnitureDyeingInfo___c_TypeDefinitionIndex = 33171;

	class ItemFurnitureDyeingInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ItemFurnitureDyeingInfo___c_TypeDefinitionIndex)->GetStaticField(0x191D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMFURNITUREDYEINGINFO___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
