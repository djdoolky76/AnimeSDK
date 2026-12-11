#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HYGTOOLS_EDITOR_RELEASEDIDSTOOL_PERCONFIGFIELDSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xAB251F0)

namespace HYGTools::Editor::ReleasedIdsTool
{
	inline static constexpr unsigned int PerConfigFieldSetting_TypeDefinitionIndex = 4146;

	class PerConfigFieldSetting : public ::System::Object
	{
	public:
		::System::String* configName; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* idFieldNames; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_EDITOR_RELEASEDIDSTOOL_PERCONFIGFIELDSETTING__CTOR_OFFSET))(this);
		}
	};
}
