#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnLogickFactory/FbxCustomPropertyBehaviour.h"

#define UNLOGICKFACTORY_FBXSKINNEDMESHCUSTOMPROPERTIES__CTOR_OFFSET UNITYSDK_OFFSET(0xCD0D950)

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxSkinnedMeshCustomProperties_TypeDefinitionIndex = 16079;

	class FbxSkinnedMeshCustomProperties : public ::UnLogickFactory::FbxCustomPropertyBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXSKINNEDMESHCUSTOMPROPERTIES__CTOR_OFFSET))(this);
		}
	};
}
