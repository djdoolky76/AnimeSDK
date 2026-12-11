#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_INLINECUSTOMNODEOWNER_GET_GUID_OFFSET UNITYSDK_OFFSET(0xC76CB90)
#define MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_INLINECUSTOMNODEOWNER__CTOR_OFFSET UNITYSDK_OFFSET(0xC76BB50)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int InlineCustomNodeGraph_InlineCustomNodeOwner_TypeDefinitionIndex = 14104;

	struct alignas(8) InlineCustomNodeGraph_InlineCustomNodeOwner
	{
		::System::String* _guid; // 0x10

		::System::Void _ctor(::System::String* FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_INLINECUSTOMNODEOWNER__CTOR_OFFSET))(this, FACD45542242DFC4);
		}

		::System::String* get_Guid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INLINECUSTOMNODEGRAPH_INLINECUSTOMNODEOWNER_GET_GUID_OFFSET))(this);
		}
	};
}
