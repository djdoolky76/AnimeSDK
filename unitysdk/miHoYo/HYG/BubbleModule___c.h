#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcChatRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_BUBBLEMODULE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC6448D0)
#define MIHOYO_HYG_BUBBLEMODULE___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC644910)
#define MIHOYO_HYG_BUBBLEMODULE___C__NPCCHATREQ_B__55_0_OFFSET UNITYSDK_OFFSET(0xC644920)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BubbleModule___c_TypeDefinitionIndex = 13573;

	class BubbleModule___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::Proto::NpcChatRsp*>** StaticGet___9__55_0()
		{
			return (::System::Action_1<::Proto::NpcChatRsp*>**)Il2CppClass::FromTypeDefinitionIndex(BubbleModule___c_TypeDefinitionIndex)->GetStaticField(0xF690, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BubbleModule___c_TypeDefinitionIndex)->GetStaticField(0xF698, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE___C__CTOR_OFFSET))(this);
		}

		::System::Void _NpcChatReq_b__55_0(::Proto::NpcChatRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE___C__NPCCHATREQ_B__55_0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
