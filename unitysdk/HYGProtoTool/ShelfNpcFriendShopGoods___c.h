#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72CC240)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x72CC280)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x72CC290)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ShelfNpcFriendShopGoods___c_TypeDefinitionIndex = 36941;

	class ShelfNpcFriendShopGoods___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ShelfNpcFriendShopGoods___c_TypeDefinitionIndex)->GetStaticField(0x1D590, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
