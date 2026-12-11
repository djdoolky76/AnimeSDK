#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace HYGTools::Editor::ReleasedIdsTool { class PerConfigFieldSetting; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HYGTOOLS_EDITOR_RELEASEDIDSTOOL_RELEASEDIDSCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCD732E0)

namespace HYGTools::Editor::ReleasedIdsTool
{
	inline static constexpr unsigned int ReleasedIdsConfig_TypeDefinitionIndex = 16185;

	class ReleasedIdsConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::HYGTools::Editor::ReleasedIdsTool::PerConfigFieldSetting*>* selectedConfigSettings; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_EDITOR_RELEASEDIDSTOOL_RELEASEDIDSCONFIG__CTOR_OFFSET))(this);
		}
	};
}
