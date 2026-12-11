#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PV_MONOPVPLAYERVISUAL___C__DISPLAYCLASS34_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9D8E650)
#define PV_MONOPVPLAYERVISUAL___C__DISPLAYCLASS34_0__SHOWDEFAULTCLOTHUI_B__0_OFFSET UNITYSDK_OFFSET(0x9D8F3B0)

namespace PV
{
	inline static constexpr unsigned int MonoPVPlayerVisual___c__DisplayClass34_0_TypeDefinitionIndex = 22974;

	class MonoPVPlayerVisual___c__DisplayClass34_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* DefaultClothName; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL___C__DISPLAYCLASS34_0__CTOR_OFFSET))(this);
		}

		::System::Void _ShowDefaultClothUI_b__0(::System::UInt32 FD0C113377C27C42)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PV_MONOPVPLAYERVISUAL___C__DISPLAYCLASS34_0__SHOWDEFAULTCLOTHUI_B__0_OFFSET))(this, FD0C113377C27C42);
		}
	};
}
