#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnLogickFactory/FbxCustomPropertyBehaviour.h"

#define UNLOGICKFACTORY_FBXMESHCUSTOMPROPERTIES__CTOR_OFFSET UNITYSDK_OFFSET(0xBA5D300)

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxMeshCustomProperties_TypeDefinitionIndex = 9726;

	class FbxMeshCustomProperties : public ::UnLogickFactory::FbxCustomPropertyBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXMESHCUSTOMPROPERTIES__CTOR_OFFSET))(this);
		}
	};
}
