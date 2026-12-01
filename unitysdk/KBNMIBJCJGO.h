#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EDBJOFOBBIC;
namespace MoleMole { class UIBaseChatPlayController; }
namespace MoleMole { class UIMainCityChatPlayContext; }

#define KBNMIBJCJGO_DEDOHDHNHIG_OFFSET UNITYSDK_OFFSET(0x17E54900)
#define KBNMIBJCJGO_GGEKCHJAEAN_OFFSET UNITYSDK_OFFSET(0x17E548F0)

inline static constexpr unsigned int KBNMIBJCJGO_TypeDefinitionIndex = 74052;

class KBNMIBJCJGO : public ::System::Object
{
public:
	static ::EDBJOFOBBIC* GGEKCHJAEAN(::EDBJOFOBBIC* HJONGEBNAHE, ::MoleMole::UIMainCityChatPlayContext* JFOCNGJBBPF)
	{
		return ((::EDBJOFOBBIC*(*)(::EDBJOFOBBIC*, ::MoleMole::UIMainCityChatPlayContext*))((::PBYTE)hIl2Cpp + KBNMIBJCJGO_GGEKCHJAEAN_OFFSET))(HJONGEBNAHE, JFOCNGJBBPF);
	}

	static ::EDBJOFOBBIC* DEDOHDHNHIG(::EDBJOFOBBIC* HJONGEBNAHE, ::MoleMole::UIBaseChatPlayController* KALKEPJLGIN)
	{
		return ((::EDBJOFOBBIC*(*)(::EDBJOFOBBIC*, ::MoleMole::UIBaseChatPlayController*))((::PBYTE)hIl2Cpp + KBNMIBJCJGO_DEDOHDHNHIG_OFFSET))(HJONGEBNAHE, KALKEPJLGIN);
	}
};
