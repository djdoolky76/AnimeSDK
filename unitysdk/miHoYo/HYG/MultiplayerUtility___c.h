#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class PlayerFinishVisitRsp; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_MULTIPLAYERUTILITY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB59D430)
#define MIHOYO_HYG_MULTIPLAYERUTILITY___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB59D470)
#define MIHOYO_HYG_MULTIPLAYERUTILITY___C__PLAYERFINISHVISITREQUEST_B__12_0_OFFSET UNITYSDK_OFFSET(0xB59D480)
#define MIHOYO_HYG_MULTIPLAYERUTILITY___C__SENDEMOJI_B__22_0_OFFSET UNITYSDK_OFFSET(0xB59D4A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MultiplayerUtility___c_TypeDefinitionIndex = 8019;

	class MultiplayerUtility___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::Proto::PlayerFinishVisitRsp*>** StaticGet___9__12_0()
		{
			return (::System::Action_1<::Proto::PlayerFinishVisitRsp*>**)Il2CppClass::FromTypeDefinitionIndex(MultiplayerUtility___c_TypeDefinitionIndex)->GetStaticField(0xC6B8, 2);
		}
		static ::System::Action** StaticGet___9__22_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(MultiplayerUtility___c_TypeDefinitionIndex)->GetStaticField(0xC6C0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MultiplayerUtility___c_TypeDefinitionIndex)->GetStaticField(0xC6C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERUTILITY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERUTILITY___C__CTOR_OFFSET))(this);
		}

		::System::Void _PlayerFinishVisitRequest_b__12_0(::Proto::PlayerFinishVisitRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerFinishVisitRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERUTILITY___C__PLAYERFINISHVISITREQUEST_B__12_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _SendEmoji_b__22_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERUTILITY___C__SENDEMOJI_B__22_0_OFFSET))(this);
		}
	};
}
