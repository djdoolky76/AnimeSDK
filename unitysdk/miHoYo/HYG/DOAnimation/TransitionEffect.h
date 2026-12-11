#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_TRANSITIONEFFECT_COPY_OFFSET UNITYSDK_OFFSET(0xA9D0410)
#define MIHOYO_HYG_DOANIMATION_TRANSITIONEFFECT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9D04E0)
#define MIHOYO_HYG_DOANIMATION_TRANSITIONEFFECT__CCTOR_OFFSET UNITYSDK_OFFSET(0xA9D03D0)
#define MIHOYO_HYG_DOANIMATION_TRANSITIONEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xA9D0400)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int TransitionEffect_TypeDefinitionIndex = 478;

	class TransitionEffect : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DOAnimation::TransitionEffect** StaticGet_Default()
		{
			return (::miHoYo::HYG::DOAnimation::TransitionEffect**)Il2CppClass::FromTypeDefinitionIndex(TransitionEffect_TypeDefinitionIndex)->GetStaticField(0x6E90, 2);
		}
		::System::Single duration; // 0x10
		::System::Boolean isInertia; // 0x14

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_TRANSITIONEFFECT__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Single AFD5C6E23FE127FA, ::System::Boolean F494BF8BBB49A9D0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_TRANSITIONEFFECT__CTOR_OFFSET))(this, AFD5C6E23FE127FA, F494BF8BBB49A9D0);
		}

		::miHoYo::HYG::DOAnimation::TransitionEffect* Copy()
		{
			return ((::miHoYo::HYG::DOAnimation::TransitionEffect*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_TRANSITIONEFFECT_COPY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_TRANSITIONEFFECT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
