#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AJDNFEJLAOG;
class GJACGENHMPJ;
class HINDPGCGDEA;
namespace MoleMole::Config { class BoolUISpecialNum; }
namespace MoleMole::Config { class UISpecialNumGroup; }

#define MOLEMOLE_CONFIG_CONFIGUIBASESCRIPTABLEANIMATIONNODE_CREATEUIANIMATIONNODE_OFFSET UNITYSDK_OFFSET(0x1BCAD1A0)
#define MOLEMOLE_CONFIG_CONFIGUIBASESCRIPTABLEANIMATIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BCAD250)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigUIBaseScriptableAnimationNode_TypeDefinitionIndex = 80749;

	class ConfigUIBaseScriptableAnimationNode : public ::System::Object
	{
	public:
		::MoleMole::Config::BoolUISpecialNum* IsSkip; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGUIBASESCRIPTABLEANIMATIONNODE__CTOR_OFFSET))(this);
		}

		::GJACGENHMPJ* CreateUIAnimationNode(::HINDPGCGDEA* uiAnimationNodeContext, ::MoleMole::Config::UISpecialNumGroup* uiSpecialNumGroup, ::AJDNFEJLAOG* player)
		{
			return ((::GJACGENHMPJ*(*)(::PVOID, ::HINDPGCGDEA*, ::MoleMole::Config::UISpecialNumGroup*, ::AJDNFEJLAOG*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGUIBASESCRIPTABLEANIMATIONNODE_CREATEUIANIMATIONNODE_OFFSET))(this, uiAnimationNodeContext, uiSpecialNumGroup, player);
		}
	};
}
