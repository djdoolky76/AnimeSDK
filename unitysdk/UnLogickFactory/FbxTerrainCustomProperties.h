#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnLogickFactory/FbxCustomPropertyBehaviour.h"

#define UNLOGICKFACTORY_FBXTERRAINCUSTOMPROPERTIES__CTOR_OFFSET UNITYSDK_OFFSET(0xCED3B20)

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxTerrainCustomProperties_TypeDefinitionIndex = 16669;

	class FbxTerrainCustomProperties : public ::UnLogickFactory::FbxCustomPropertyBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXTERRAINCUSTOMPROPERTIES__CTOR_OFFSET))(this);
		}
	};
}
