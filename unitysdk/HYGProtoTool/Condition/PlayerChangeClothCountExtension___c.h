#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_PLAYERCHANGECLOTHCOUNTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xBFF59F0)
#define HYGPROTOTOOL_CONDITION_PLAYERCHANGECLOTHCOUNTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xBFF5A10)
#define HYGPROTOTOOL_CONDITION_PLAYERCHANGECLOTHCOUNTEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xBFF5A20)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlayerChangeClothCountExtension___c_TypeDefinitionIndex = 1307;

	class PlayerChangeClothCountExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerChangeClothCountExtension___c_TypeDefinitionIndex)->GetStaticField(0xD440, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHANGECLOTHCOUNTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHANGECLOTHCOUNTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERCHANGECLOTHCOUNTEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
