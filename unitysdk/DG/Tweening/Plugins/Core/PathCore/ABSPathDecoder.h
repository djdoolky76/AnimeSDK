#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DG_TWEENING_PLUGINS_CORE_PATHCORE_ABSPATHDECODER__CTOR_OFFSET UNITYSDK_OFFSET(0xD961CD0)

namespace DG::Tweening::Plugins::Core::PathCore
{
	inline static constexpr unsigned int ABSPathDecoder_TypeDefinitionIndex = 58409;

	class ABSPathDecoder : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DG_TWEENING_PLUGINS_CORE_PATHCORE_ABSPATHDECODER__CTOR_OFFSET))(this);
		}
	};
}
