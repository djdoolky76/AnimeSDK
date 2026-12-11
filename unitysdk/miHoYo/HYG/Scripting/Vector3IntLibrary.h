#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

#define MIHOYO_HYG_SCRIPTING_VECTOR3INTLIBRARY_BREAK_OFFSET UNITYSDK_OFFSET(0xC624E40)
#define MIHOYO_HYG_SCRIPTING_VECTOR3INTLIBRARY_MAKE_OFFSET UNITYSDK_OFFSET(0xC624E30)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int Vector3IntLibrary_TypeDefinitionIndex = 13522;

	class Vector3IntLibrary : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector3Int Make(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4, ::System::Int32 AD411FDC6890B367)
		{
			return ((::UnityEngine::Vector3Int(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3INTLIBRARY_MAKE_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367);
		}

		static ::System::Void Break(::UnityEngine::Vector3Int E4FABDE113F0F712, ::System::Int32& EFF1A49B2A0B062F, ::System::Int32& B2FA2A8D8BA6CCE4, ::System::Int32& AD411FDC6890B367)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3Int, ::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_VECTOR3INTLIBRARY_BREAK_OFFSET))(E4FABDE113F0F712, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367);
		}
	};
}
