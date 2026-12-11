#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

#define MIHOYO_HYG_SCRIPTING_VECTOR2INTLIBRARY_BREAK_OFFSET UNITYSDK_OFFSET(0xA458FE0)
#define MIHOYO_HYG_SCRIPTING_VECTOR2INTLIBRARY_MAKE_OFFSET UNITYSDK_OFFSET(0xA458FF0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int Vector2IntLibrary_TypeDefinitionIndex = 24943;

	class Vector2IntLibrary : public ::System::Object
	{
	public:
		static ::System::Void Break(::UnityEngine::Vector2Int E4FABDE113F0F712, ::System::Int32& EFF1A49B2A0B062F, ::System::Int32& B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::UnityEngine::Vector2Int, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR2INTLIBRARY_BREAK_OFFSET))(E4FABDE113F0F712, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::UnityEngine::Vector2Int Make(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
		{
			return ((::UnityEngine::Vector2Int(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR2INTLIBRARY_MAKE_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
	};
}
