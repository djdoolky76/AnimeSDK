#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIBEMCBFBGC.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_UI_EXTENSION_UITABBUTTONGROUP___C__DISPLAYCLASS49_1__ADDLOCKTAB_B__2_OFFSET UNITYSDK_OFFSET(0x1DF0B840)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTONGROUP___C__DISPLAYCLASS49_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1DF0B830)

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int UITabButtonGroup___c__DisplayClass49_1_TypeDefinitionIndex = 64568;

	template <typename T>
	class UITabButtonGroup___c__DisplayClass49_1 : public ::System::Object
	{
	public:
		::DIBEMCBFBGC lockTypeTips; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTONGROUP___C__DISPLAYCLASS49_1__CTOR_OFFSET))(this);
		}

		::System::Void _AddLockTab_b__2(::System::Int32 _)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTONGROUP___C__DISPLAYCLASS49_1__ADDLOCKTAB_B__2_OFFSET))(this, _);
		}
	};
}
