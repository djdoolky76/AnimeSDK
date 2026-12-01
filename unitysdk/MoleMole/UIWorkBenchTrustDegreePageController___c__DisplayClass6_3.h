#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCJMAJGJJHB;

#define MOLEMOLE_UIWORKBENCHTRUSTDEGREEPAGECONTROLLER___C__DISPLAYCLASS6_3__CTOR_OFFSET UNITYSDK_OFFSET(0x1832A790)
#define MOLEMOLE_UIWORKBENCHTRUSTDEGREEPAGECONTROLLER___C__DISPLAYCLASS6_3__ONUIOPEN_B__5_OFFSET UNITYSDK_OFFSET(0x1832A7A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIWorkBenchTrustDegreePageController___c__DisplayClass6_3_TypeDefinitionIndex = 49940;

	template <typename T1, typename T2, typename T3>
	class UIWorkBenchTrustDegreePageController___c__DisplayClass6_3 : public ::System::Object
	{
	public:
		::System::Int32 partnerID; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHTRUSTDEGREEPAGECONTROLLER___C__DISPLAYCLASS6_3__CTOR_OFFSET))(this);
		}

		::System::Boolean _OnUIOpen_b__5(::JCJMAJGJJHB* template_)
		{
			return ((::System::Boolean(*)(::PVOID, ::JCJMAJGJJHB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWORKBENCHTRUSTDEGREEPAGECONTROLLER___C__DISPLAYCLASS6_3__ONUIOPEN_B__5_OFFSET))(this, template_);
		}
	};
}
