#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcSpecialInteractionCancelRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_AA0A59349C678A25_ADCAA1D89BBF6226_OFFSET UNITYSDK_OFFSET(0x869AA10)
#define MIHOYO_HYG_NPCPERSONAGAMEMODULE_AA0A59349C678A25__CTOR_OFFSET UNITYSDK_OFFSET(0x8692B20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCPersonaGameModule_AA0A59349C678A25_TypeDefinitionIndex = 1868;

	class NPCPersonaGameModule_AA0A59349C678A25 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_AA0A59349C678A25__CTOR_OFFSET))(this);
		}

		::System::Void ADCAA1D89BBF6226(::Proto::NpcSpecialInteractionCancelRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionCancelRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCPERSONAGAMEMODULE_AA0A59349C678A25_ADCAA1D89BBF6226_OFFSET))(this, B211F7802949BF11);
		}
	};
}
