#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CHOCDINO_UIFX_EDITORHELPER_ISINCONTEXTPREFABMODE_OFFSET UNITYSDK_OFFSET(0xD801AB0)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int EditorHelper_TypeDefinitionIndex = 57876;

	class EditorHelper : public ::System::Object
	{
	public:
		static ::System::Boolean IsInContextPrefabMode()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_EDITORHELPER_ISINCONTEXTPREFABMODE_OFFSET))();
		}
	};
}
