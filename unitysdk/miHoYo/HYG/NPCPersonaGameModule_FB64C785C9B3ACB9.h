#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcSpecialInteractionPreviewRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class NPCPersonaGameModule; }

#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_FB64C785C9B3ACB9_F0DDF2E5DC6D401D_OFFSET UNITYSDK_OFFSET(0x8699EB0)
#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_FB64C785C9B3ACB9__CTOR_OFFSET UNITYSDK_OFFSET(0x8692BD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCPersonaGameModule_FB64C785C9B3ACB9_TypeDefinitionIndex = 1858;

	class NPCPersonaGameModule_FB64C785C9B3ACB9 : public ::System::Object
	{
	public:
		::miHoYo::HYG::NPCPersonaGameModule* BC616BB28EA26010; // 0x10
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x18
		::System::UInt32 B5B5722472CFCB48; // 0x20
		::System::UInt32 E37328B6C29A26B7; // 0x24
		::System::UInt32 B27BA875858B4DB5; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_FB64C785C9B3ACB9__CTOR_OFFSET))(this);
		}

		::System::Void F0DDF2E5DC6D401D(::Proto::NpcSpecialInteractionPreviewRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionPreviewRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_FB64C785C9B3ACB9_F0DDF2E5DC6D401D_OFFSET))(this, B211F7802949BF11);
		}
	};
}
