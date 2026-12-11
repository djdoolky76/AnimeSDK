#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define MIHOYO_HYG_SCRIPTING_GENERATETASKATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xA35F6D0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GenerateTaskAttribute_TypeDefinitionIndex = 24628;

	class GenerateTaskAttribute : public ::System::Attribute
	{
	public:
		::System::String* menuPath; // 0x10
		::System::Boolean isDeprecated; // 0x18

		::System::Void _ctor(::System::String* E3DA5D5ACE40983C, ::System::Boolean BD1C28436C2D3A1E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GENERATETASKATTRIBUTE__CTOR_OFFSET))(this, E3DA5D5ACE40983C, BD1C28436C2D3A1E);
		}
	};
}
