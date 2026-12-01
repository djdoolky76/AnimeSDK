#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JODGBKHBDCH_DDOAPMOFOOJ_OFFSET UNITYSDK_OFFSET(0x1C976930)
#define JODGBKHBDCH_GOLDPMONHIE_OFFSET UNITYSDK_OFFSET(0x1C976A60)
#define JODGBKHBDCH_INICBONGKIL_OFFSET UNITYSDK_OFFSET(0x1C976920)
#define JODGBKHBDCH_LNIJJCMPMLC_OFFSET UNITYSDK_OFFSET(0x1C976910)
#define JODGBKHBDCH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C976900)

inline static constexpr unsigned int JODGBKHBDCH_TypeDefinitionIndex = 43036;

class JODGBKHBDCH : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_BALEBNNFGIH()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(JODGBKHBDCH_TypeDefinitionIndex)->GetStaticField(0xD250);
	}
	static ::System::Boolean* StaticGet_GDLIGONANHD()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(JODGBKHBDCH_TypeDefinitionIndex)->GetStaticField(0xD251);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JODGBKHBDCH__CCTOR_OFFSET))();
	}

	static ::System::Boolean LNIJJCMPMLC()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JODGBKHBDCH_LNIJJCMPMLC_OFFSET))();
	}

	static ::System::Boolean INICBONGKIL()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JODGBKHBDCH_INICBONGKIL_OFFSET))();
	}

	static ::System::Void DDOAPMOFOOJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + JODGBKHBDCH_DDOAPMOFOOJ_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void GOLDPMONHIE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + JODGBKHBDCH_GOLDPMONHIE_OFFSET))(HNKPIJBBEMN);
	}
};
