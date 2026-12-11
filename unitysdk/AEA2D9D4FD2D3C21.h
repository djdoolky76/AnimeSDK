#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/UITextTextureType.h"

namespace System { class String; }
namespace UnityEngine { class RenderTexture; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AEA2D9D4FD2D3C21_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA083F40)
#define AEA2D9D4FD2D3C21__CTOR_OFFSET UNITYSDK_OFFSET(0xA084150)

inline static constexpr unsigned int AEA2D9D4FD2D3C21_TypeDefinitionIndex = 2544;

struct alignas(8) AEA2D9D4FD2D3C21
{
	::UnityEngine::RenderTexture* F9EA9852BE79F52C; // 0x10
	::System::String* A2844BA7B3ADC246; // 0x18
	::miHoYo::HYG::Entities::UITextTextureType F001312809ED3B48; // 0x20

	::System::Void _ctor(::UnityEngine::RenderTexture* B8D498C47B287F78, ::System::String* B24D3B263058C682, ::miHoYo::HYG::Entities::UITextTextureType B7576F642328696E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::System::String*, ::miHoYo::HYG::Entities::UITextTextureType))((::PBYTE)hIl2Cpp + AEA2D9D4FD2D3C21__CTOR_OFFSET))(this, B8D498C47B287F78, B24D3B263058C682, B7576F642328696E);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AEA2D9D4FD2D3C21_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
