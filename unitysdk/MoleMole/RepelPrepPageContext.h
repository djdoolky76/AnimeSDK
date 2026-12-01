#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/UnityEngine/Vector2.h"

class OCNMIOBPBBM;

#define MOLEMOLE_REPELPREPPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x148126C0)

namespace MoleMole
{
	inline static constexpr unsigned int RepelPrepPageContext_TypeDefinitionIndex = 72417;

	class RepelPrepPageContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::OCNMIOBPBBM* data; // 0x28
		::System::Boolean disableAutoOpenLevelInfo; // 0x30
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 focusDir; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_REPELPREPPAGECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
