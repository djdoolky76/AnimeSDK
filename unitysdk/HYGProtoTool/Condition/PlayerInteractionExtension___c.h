#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerInteractionType.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD1452D0)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD1452F0)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0xD145300)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION___C___CCTOR_B__37_1_OFFSET UNITYSDK_OFFSET(0xD145330)
#define HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION___C___CCTOR_B__37_2_OFFSET UNITYSDK_OFFSET(0xD145340)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlayerInteractionExtension___c_TypeDefinitionIndex = 17420;

	class PlayerInteractionExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerInteractionExtension___c_TypeDefinitionIndex)->GetStaticField(0x106C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION___C___CCTOR_B__37_0_OFFSET))(this);
		}

		::System::Int32 __cctor_b__37_1(::Proto::PlayerInteractionType EFF1A49B2A0B062F)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::PlayerInteractionType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION___C___CCTOR_B__37_1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::Proto::PlayerInteractionType __cctor_b__37_2(::System::Int32 EFF1A49B2A0B062F)
		{
			return ((::Proto::PlayerInteractionType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERINTERACTIONEXTENSION___C___CCTOR_B__37_2_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
