#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define CINEMACHINE_CINEMACHINEEMBEDDEDASSETPROPERTYATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xD862C10)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineEmbeddedAssetPropertyAttribute_TypeDefinitionIndex = 57008;

	class CinemachineEmbeddedAssetPropertyAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Boolean WarnIfNull; // 0x10

		::System::Void _ctor(::System::Boolean B3C1C7D12C33F64D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEEMBEDDEDASSETPROPERTYATTRIBUTE__CTOR_OFFSET))(this, B3C1C7D12C33F64D);
		}
	};
}
