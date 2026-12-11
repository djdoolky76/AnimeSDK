#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnLogickFactory/FbxCustomPropertyBehaviour.h"

#define UNLOGICKFACTORY_FBXNODECUSTOMPROPERTIES__CTOR_OFFSET UNITYSDK_OFFSET(0xA4AF630)

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxNodeCustomProperties_TypeDefinitionIndex = 25061;

	class FbxNodeCustomProperties : public ::UnLogickFactory::FbxCustomPropertyBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXNODECUSTOMPROPERTIES__CTOR_OFFSET))(this);
		}
	};
}
