#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/Container.h"

#define MIHOYO_HYG_JSONGRAPH_SEALEDABSTRACTCONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0xD3266A0)

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int SealedAbstractContainer_TypeDefinitionIndex = 18087;

	class SealedAbstractContainer : public ::miHoYo::HYG::JsonGraph::Container
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_JSONGRAPH_SEALEDABSTRACTCONTAINER__CTOR_OFFSET))(this);
		}
	};
}
