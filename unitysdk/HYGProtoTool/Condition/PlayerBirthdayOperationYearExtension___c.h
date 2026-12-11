#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYOPERATIONYEAREXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB703290)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYOPERATIONYEAREXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB7032B0)
#define HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYOPERATIONYEAREXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xB7032C0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlayerBirthdayOperationYearExtension___c_TypeDefinitionIndex = 8496;

	class PlayerBirthdayOperationYearExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerBirthdayOperationYearExtension___c_TypeDefinitionIndex)->GetStaticField(0xC848, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYOPERATIONYEAREXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYOPERATIONYEAREXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERBIRTHDAYOPERATIONYEAREXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
