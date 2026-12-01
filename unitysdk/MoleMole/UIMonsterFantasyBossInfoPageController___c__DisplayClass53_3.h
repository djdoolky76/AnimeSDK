#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CGOOEOCFGAD;

#define MOLEMOLE_UIMONSTERFANTASYBOSSINFOPAGECONTROLLER___C__DISPLAYCLASS53_3__BUILDCLIENTMONSTERINFO_B__6_OFFSET UNITYSDK_OFFSET(0x18673F70)
#define MOLEMOLE_UIMONSTERFANTASYBOSSINFOPAGECONTROLLER___C__DISPLAYCLASS53_3__CTOR_OFFSET UNITYSDK_OFFSET(0x186734F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMonsterFantasyBossInfoPageController___c__DisplayClass53_3_TypeDefinitionIndex = 86437;

	template <typename T1, typename T2, typename T3>
	class UIMonsterFantasyBossInfoPageController___c__DisplayClass53_3 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals2; // 0x10
		::System::Int32 i1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMONSTERFANTASYBOSSINFOPAGECONTROLLER___C__DISPLAYCLASS53_3__CTOR_OFFSET))(this);
		}

		::System::Boolean _BuildClientMonsterInfo_b__6(::CGOOEOCFGAD* x)
		{
			return ((::System::Boolean(*)(::PVOID, ::CGOOEOCFGAD*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMONSTERFANTASYBOSSINFOPAGECONTROLLER___C__DISPLAYCLASS53_3__BUILDCLIENTMONSTERINFO_B__6_OFFSET))(this, x);
		}
	};
}
