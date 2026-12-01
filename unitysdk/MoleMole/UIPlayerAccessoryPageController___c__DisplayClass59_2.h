#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GBMDGBOCCGA;

#define MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS59_2__CTOR_OFFSET UNITYSDK_OFFSET(0x1A5DB630)
#define MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS59_2__SENDCHANGESKIN_B__3_OFFSET UNITYSDK_OFFSET(0x1A5DB640)

namespace MoleMole
{
	inline static constexpr unsigned int UIPlayerAccessoryPageController___c__DisplayClass59_2_TypeDefinitionIndex = 90398;

	template <typename T1, typename T2>
	class UIPlayerAccessoryPageController___c__DisplayClass59_2 : public ::System::Object
	{
	public:
		::System::Int32 mainSkinID; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS59_2__CTOR_OFFSET))(this);
		}

		::System::Boolean _SendChangeSkin_b__3(::GBMDGBOCCGA* x)
		{
			return ((::System::Boolean(*)(::PVOID, ::GBMDGBOCCGA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPLAYERACCESSORYPAGECONTROLLER___C__DISPLAYCLASS59_2__SENDCHANGESKIN_B__3_OFFSET))(this, x);
		}
	};
}
