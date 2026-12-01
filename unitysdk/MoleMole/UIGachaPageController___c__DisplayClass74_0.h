#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS74_0__CHECKGACHANOTEXPIRED_B__0_OFFSET UNITYSDK_OFFSET(0x1C6DD0B0)
#define MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS74_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C6DD0A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGachaPageController___c__DisplayClass74_0_TypeDefinitionIndex = 48915;

	class UIGachaPageController___c__DisplayClass74_0 : public ::System::Object
	{
	public:
		::System::Int32 errorCode; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS74_0__CTOR_OFFSET))(this);
		}

		::System::Void _CheckGachaNotExpired_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAPAGECONTROLLER___C__DISPLAYCLASS74_0__CHECKGACHANOTEXPIRED_B__0_OFFSET))(this);
		}
	};
}
