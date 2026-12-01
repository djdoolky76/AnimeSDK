#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define PURECOP_COPOBJECTID__CTOR_OFFSET UNITYSDK_OFFSET(0x214EE620)

namespace PureCop
{
	inline static constexpr unsigned int CopObjectId_TypeDefinitionIndex = 100775;

	class CopObjectId : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::UInt32 Id; // 0x18
		::System::Boolean IncludeChildren; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PURECOP_COPOBJECTID__CTOR_OFFSET))(this);
		}
	};
}
