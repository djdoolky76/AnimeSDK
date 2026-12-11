#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnLogickFactory/FbxCustomPropertyBehaviour.h"

#define UNLOGICKFACTORY_FBXMATERIALCUSTOMPROPERTIES__CTOR_OFFSET UNITYSDK_OFFSET(0x887AC60)

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxMaterialCustomProperties_TypeDefinitionIndex = 19466;

	class FbxMaterialCustomProperties : public ::UnLogickFactory::FbxCustomPropertyBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXMATERIALCUSTOMPROPERTIES__CTOR_OFFSET))(this);
		}
	};
}
