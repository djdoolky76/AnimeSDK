#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_FF17F1D21DFE6A0A_E9665CD0F2D991C7_OFFSET UNITYSDK_OFFSET(0x99AB930)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_FF17F1D21DFE6A0A__CTOR_OFFSET UNITYSDK_OFFSET(0x9999F30)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_MiTai_FF17F1D21DFE6A0A_TypeDefinitionIndex = 22144;

	class GameplayUtilities_MiTai_FF17F1D21DFE6A0A : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* AC076349D84DE1D2; // 0x10
		::System::String* B12143D7C5296D45; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_FF17F1D21DFE6A0A__CTOR_OFFSET))(this);
		}

		::System::Void E9665CD0F2D991C7(::UnityEngine::Texture2D* AAE979B989BEA992)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MITAI_FF17F1D21DFE6A0A_E9665CD0F2D991C7_OFFSET))(this, AAE979B989BEA992);
		}
	};
}
