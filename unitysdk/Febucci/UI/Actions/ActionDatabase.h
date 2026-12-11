#pragma once
#include "unitysdk/unitysdk.h"

#define FEBUCCI_UI_ACTIONS_ACTIONDATABASE_GET_ISCASESENSITIVE_OFFSET UNITYSDK_OFFSET(0xD98E860)
#define FEBUCCI_UI_ACTIONS_ACTIONDATABASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD98E820)

namespace Febucci::UI::Actions
{
	inline static constexpr unsigned int ActionDatabase_TypeDefinitionIndex = 60088;

	class ActionDatabase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_ACTIONS_ACTIONDATABASE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsCaseSensitive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_ACTIONS_ACTIONDATABASE_GET_ISCASESENSITIVE_OFFSET))(this);
		}
	};
}
