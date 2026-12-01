#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HLGFFAGCDLM_CDGGJECINPB.h"

class JNHKEENAHLC;

#define MOLEMOLE_UICAMPIDLENODEWIDGETCONTROLLER___C__DISPLAYCLASS60_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C451EC0)
#define MOLEMOLE_UICAMPIDLENODEWIDGETCONTROLLER___C__DISPLAYCLASS60_0__REFRESHEXPNODE_B__0_OFFSET UNITYSDK_OFFSET(0x1C451ED0)
#define MOLEMOLE_UICAMPIDLENODEWIDGETCONTROLLER___C__DISPLAYCLASS60_0__REFRESHEXPNODE_B__1_OFFSET UNITYSDK_OFFSET(0x1C452030)

namespace MoleMole
{
	inline static constexpr unsigned int UICampIdleNodeWidgetController___c__DisplayClass60_0_TypeDefinitionIndex = 85940;

	class UICampIdleNodeWidgetController___c__DisplayClass60_0 : public ::System::Object
	{
	public:
		::System::Boolean normalTaken; // 0x10
		::System::Boolean upTaken; // 0x11

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMPIDLENODEWIDGETCONTROLLER___C__DISPLAYCLASS60_0__CTOR_OFFSET))(this);
		}

		::JNHKEENAHLC* _RefreshExpNode_b__0(::HLGFFAGCDLM_CDGGJECINPB x)
		{
			return ((::JNHKEENAHLC*(*)(::PVOID, ::HLGFFAGCDLM_CDGGJECINPB))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMPIDLENODEWIDGETCONTROLLER___C__DISPLAYCLASS60_0__REFRESHEXPNODE_B__0_OFFSET))(this, x);
		}

		::JNHKEENAHLC* _RefreshExpNode_b__1(::HLGFFAGCDLM_CDGGJECINPB x)
		{
			return ((::JNHKEENAHLC*(*)(::PVOID, ::HLGFFAGCDLM_CDGGJECINPB))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMPIDLENODEWIDGETCONTROLLER___C__DISPLAYCLASS60_0__REFRESHEXPNODE_B__1_OFFSET))(this, x);
		}
	};
}
