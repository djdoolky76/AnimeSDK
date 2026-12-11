#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

class E44271B4D77D0250;

#define E309B181AF995BEA__CTOR_OFFSET UNITYSDK_OFFSET(0xCF5B380)

inline static constexpr unsigned int E309B181AF995BEA_TypeDefinitionIndex = 16892;

struct alignas(8) E309B181AF995BEA
{
	::miHoYo::HYG::Entities::Entity A655D0B4B1253EAD; // 0x10
	::miHoYo::HYG::Entities::Entity EBD02A871A317314; // 0x20
	::miHoYo::HYG::GameplayTags::GameplayTag E0476352F959AC38; // 0x30
	::miHoYo::HYG::HTransform E640D37DA24D21ED; // 0x34
	::miHoYo::HYG::HTransform E92442FBEDA5936C; // 0x5C
	::System::Byte _padding0[0x4];
	::E44271B4D77D0250* FDF2A05152DCA640; // 0x88
	::UnityEngine::Vector3 A38DEF4A6CD0FA4F; // 0x90
	::UnityEngine::Vector3 EE1E22C1E7909AB5; // 0x9C
	::UnityEngine::Vector3 A124A53964CE8B39; // 0xA8
	::System::Int32 E2EB93298F08D072; // 0xB4

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity A650A46A0FDF5836, ::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::System::Int32 F9DDC8252BE69B4E, ::miHoYo::HYG::GameplayTags::GameplayTag F59F0E2EF38A0F99, ::miHoYo::HYG::HTransform A9DC3A272827ACFB, ::miHoYo::HYG::HTransform FCAB83DF5FF4BDDA, ::E44271B4D77D0250* F30E8A3E13FF16B6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::HTransform, ::miHoYo::HYG::HTransform, ::E44271B4D77D0250*))((::PBYTE)hIl2Cpp + E309B181AF995BEA__CTOR_OFFSET))(this, A650A46A0FDF5836, A729875DF9D84702, F9DDC8252BE69B4E, F59F0E2EF38A0F99, A9DC3A272827ACFB, FCAB83DF5FF4BDDA, F30E8A3E13FF16B6);
	}
};
