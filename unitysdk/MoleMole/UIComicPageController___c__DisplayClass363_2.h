#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_UICOMICPAGECONTROLLER___C__DISPLAYCLASS363_2__CTOR_OFFSET UNITYSDK_OFFSET(0x19C9B1E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIComicPageController___c__DisplayClass363_2_TypeDefinitionIndex = 72470;

	template <typename T1, typename T2>
	class UIComicPageController___c__DisplayClass363_2 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals2; // 0x10
		::System::String* endAudioKey; // 0x18
		::System::Single audioDuration; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMICPAGECONTROLLER___C__DISPLAYCLASS363_2__CTOR_OFFSET))(this);
		}
	};
}
