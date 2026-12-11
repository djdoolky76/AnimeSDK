#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Texture; }

#define MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_E1A5E9C9023B266C_B7CEEA07C85D7D59_OFFSET UNITYSDK_OFFSET(0xC1EFEC0)
#define MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_E1A5E9C9023B266C__CTOR_OFFSET UNITYSDK_OFFSET(0xC1EFCC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TextureStreamingDebugger_E1A5E9C9023B266C_TypeDefinitionIndex = 11921;

	class TextureStreamingDebugger_E1A5E9C9023B266C : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Texture*>* F61D92BEEA4C79BC; // 0x10
		::System::Int32 A49D34EC4D431153; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_E1A5E9C9023B266C__CTOR_OFFSET))(this);
		}

		::System::String* B7CEEA07C85D7D59(::System::String* E8EE855F8FC58C4C, ::UnityEngine::Texture* B8D498C47B287F78)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_E1A5E9C9023B266C_B7CEEA07C85D7D59_OFFSET))(this, E8EE855F8FC58C4C, B8D498C47B287F78);
		}
	};
}
