#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPBNGHGGNPL.h"
#include "unitysdk/FDFLIPFBBJB.h"
#include "unitysdk/System/Object.h"

namespace Code::Logic::UI::UGUIExtensions::GalGameMaterialModifier { class GalGameMaterialState; }

#define CODE_LOGIC_UI_UGUIEXTENSIONS_GALGAMEMATERIALMODIFIER_GALGAMEWEATHERBLOCK_JCIFKCAGFAI_OFFSET UNITYSDK_OFFSET(0x16F6D570)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_GALGAMEMATERIALMODIFIER_GALGAMEWEATHERBLOCK__CTOR_OFFSET UNITYSDK_OFFSET(0x16F6D560)

namespace Code::Logic::UI::UGUIExtensions::GalGameMaterialModifier
{
	inline static constexpr unsigned int GalGameWeatherBlock_TypeDefinitionIndex = 59558;

	class GalGameWeatherBlock : public ::System::Object
	{
	public:
		::BPBNGHGGNPL weatherType; // 0x10
		::System::Byte _padding0[0x4];
		::Il2CppArray<::Code::Logic::UI::UGUIExtensions::GalGameMaterialModifier::GalGameMaterialState*>* states; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_GALGAMEMATERIALMODIFIER_GALGAMEWEATHERBLOCK__CTOR_OFFSET))(this);
		}

		::Code::Logic::UI::UGUIExtensions::GalGameMaterialModifier::GalGameMaterialState* JCIFKCAGFAI(::FDFLIPFBBJB NBEGCDAHBFN)
		{
			return ((::Code::Logic::UI::UGUIExtensions::GalGameMaterialModifier::GalGameMaterialState*(*)(::PVOID, ::FDFLIPFBBJB))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_GALGAMEMATERIALMODIFIER_GALGAMEWEATHERBLOCK_JCIFKCAGFAI_OFFSET))(this, NBEGCDAHBFN);
		}
	};
}
