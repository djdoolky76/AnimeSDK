#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xCDEAF60)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xCDEAF80)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0xCDEAF90)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlayerBirthdayStartExtension___c_TypeDefinitionIndex = 16338;

	class PlayerBirthdayStartExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerBirthdayStartExtension___c_TypeDefinitionIndex)->GetStaticField(0x10230, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYSTARTEXTENSION___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}
