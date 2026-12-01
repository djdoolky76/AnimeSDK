#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FOUNDATION_RESOURCEMGR__CTOR_OFFSET UNITYSDK_OFFSET(0x15756660)

namespace Foundation
{
	inline static constexpr unsigned int ResourceMgr_TypeDefinitionIndex = 56504;

	class ResourceMgr : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_RESOURCEMGR__CTOR_OFFSET))(this);
		}
	};
}
