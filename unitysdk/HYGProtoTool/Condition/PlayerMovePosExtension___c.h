#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA69F590)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA69F5B0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0xA69F5C0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlayerMovePosExtension___c_TypeDefinitionIndex = 25605;

	class PlayerMovePosExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerMovePosExtension___c_TypeDefinitionIndex)->GetStaticField(0xA6B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOSEXTENSION___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
