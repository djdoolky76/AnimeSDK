#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnLogickFactory/FbxCustomPropertyBehaviour.h"

#define UNLOGICKFACTORY_FBXTEXTURECUSTOMPROPERTIES__CTOR_OFFSET UNITYSDK_OFFSET(0xC3D8BD0)

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxTextureCustomProperties_TypeDefinitionIndex = 12720;

	class FbxTextureCustomProperties : public ::UnLogickFactory::FbxCustomPropertyBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXTEXTURECUSTOMPROPERTIES__CTOR_OFFSET))(this);
		}
	};
}
