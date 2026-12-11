#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_CROPTRADEINFRIENDWORLDCOUNTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x856C840)
#define HYGPROTOTOOL_CONDITION_CROPTRADEINFRIENDWORLDCOUNTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x856C860)
#define HYGPROTOTOOL_CONDITION_CROPTRADEINFRIENDWORLDCOUNTEXTENSION___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0x856C870)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CropTradeInFriendWorldCountExtension___c_TypeDefinitionIndex = 20;

	class CropTradeInFriendWorldCountExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CropTradeInFriendWorldCountExtension___c_TypeDefinitionIndex)->GetStaticField(0x5E10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADEINFRIENDWORLDCOUNTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADEINFRIENDWORLDCOUNTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CROPTRADEINFRIENDWORLDCOUNTEXTENSION___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}
