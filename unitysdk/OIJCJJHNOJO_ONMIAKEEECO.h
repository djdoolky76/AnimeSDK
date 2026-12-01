#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OIJCJJHNOJO_MPEHJCMDKBD;
namespace MoleMole { class UIGeneralNewsBubbleRowWidgetController; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define OIJCJJHNOJO_ONMIAKEEECO_IEAOCMBBJFL_OFFSET UNITYSDK_OFFSET(0x14A566F0)
#define OIJCJJHNOJO_ONMIAKEEECO__CTOR_OFFSET UNITYSDK_OFFSET(0x14A566E0)

inline static constexpr unsigned int OIJCJJHNOJO_ONMIAKEEECO_TypeDefinitionIndex = 59442;

class OIJCJJHNOJO_ONMIAKEEECO : public ::System::Object
{
public:
	::MoleMole::UIGeneralNewsBubbleRowWidgetController* BGCAEEJOKPF; // 0x10
	::OIJCJJHNOJO_MPEHJCMDKBD* JOKIHLJDNPP; // 0x18
	::System::Int32 BLAIEMJJLNP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJCJJHNOJO_ONMIAKEEECO__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* IEAOCMBBJFL()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJCJJHNOJO_ONMIAKEEECO_IEAOCMBBJFL_OFFSET))(this);
	}
};
