#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define MIHOYO_HYG_GAMESCENEPREPARATION_A9605721D52F0D61_F744150015070812_OFFSET UNITYSDK_OFFSET(0xA8D2CB0)
#define MIHOYO_HYG_GAMESCENEPREPARATION_A9605721D52F0D61__CCTOR_OFFSET UNITYSDK_OFFSET(0xA8D2D60)
#define MIHOYO_HYG_GAMESCENEPREPARATION_A9605721D52F0D61__CTOR_OFFSET UNITYSDK_OFFSET(0xA8D2D50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScenePreparation_A9605721D52F0D61_TypeDefinitionIndex = 3441;

	class GameScenePreparation_A9605721D52F0D61 : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Stack_1<::System::Object*>** StaticGet_A0852438359312F1()
		{
			return (::System::Collections::Generic::Stack_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GameScenePreparation_A9605721D52F0D61_TypeDefinitionIndex)->GetStaticField(0xABD8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_A9605721D52F0D61__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_A9605721D52F0D61__CCTOR_OFFSET))();
		}

		static ::System::Void F744150015070812(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEPREPARATION_A9605721D52F0D61_F744150015070812_OFFSET))(E4F2DCCA5EBA2BCF);
		}
	};
}
