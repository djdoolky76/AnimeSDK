#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::GalGame { class AudioEventItem; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS195_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1BF7BDE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgamePageController___c__DisplayClass195_1_TypeDefinitionIndex = 88782;

	template <typename T>
	class UIGalgamePageController___c__DisplayClass195_1 : public ::System::Object
	{
	public:
		::System::String* voiceKey; // 0x10
		::System::Object* CS___8__locals1; // 0x18
		::System::Collections::Generic::List_1<::MoleMole::GalGame::AudioEventItem*>* audioEventItemList; // 0x20
		::System::Single textSpeed; // 0x28
		::System::Boolean isTypeWriter; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS195_1__CTOR_OFFSET))(this);
		}
	};
}
