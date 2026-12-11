#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/TextureWrapMode.h"
#include "unitysdk/miHoYo/HYG/EntityAtlasChannels.h"

namespace System { class String; }

#define A7FCE3AF22A07859__CTOR_OFFSET UNITYSDK_OFFSET(0xC197B70)

inline static constexpr unsigned int A7FCE3AF22A07859_TypeDefinitionIndex = 11819;

struct alignas(8) A7FCE3AF22A07859
{
	::System::String* B03A2CA4485736E4; // 0x10
	::miHoYo::HYG::EntityAtlasChannels BD376B44B1454F54; // 0x18
	::System::Boolean EDFC50EFB0DBCF90; // 0x1C
	::System::Byte _padding0[0x3];
	::System::String* B62179664679D319; // 0x20
	::System::String* AB1CB58DC853E17F; // 0x28
	::System::String* EB25A11EB4E7A953; // 0x30
	::UnityEngine::TextureWrapMode B938CC276531C652; // 0x38

	::System::Void _ctor(::System::String* B03A2CA4485736E4, ::miHoYo::HYG::EntityAtlasChannels BD376B44B1454F54, ::System::Boolean EDFC50EFB0DBCF90, ::System::String* B62179664679D319, ::System::String* AB1CB58DC853E17F, ::System::String* EB25A11EB4E7A953, ::UnityEngine::TextureWrapMode B938CC276531C652)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::EntityAtlasChannels, ::System::Boolean, ::System::String*, ::System::String*, ::System::String*, ::UnityEngine::TextureWrapMode))((::PBYTE)hIl2Cpp + A7FCE3AF22A07859__CTOR_OFFSET))(this, B03A2CA4485736E4, BD376B44B1454F54, EDFC50EFB0DBCF90, B62179664679D319, AB1CB58DC853E17F, EB25A11EB4E7A953, B938CC276531C652);
	}
};
