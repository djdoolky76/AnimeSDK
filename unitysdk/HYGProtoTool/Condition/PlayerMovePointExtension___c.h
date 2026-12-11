#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8EAD7A0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8EAD7C0)
#define HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x8EAD7D0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlayerMovePointExtension___c_TypeDefinitionIndex = 21667;

	class PlayerMovePointExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerMovePointExtension___c_TypeDefinitionIndex)->GetStaticField(0x7E70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERMOVEPOINTEXTENSION___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
