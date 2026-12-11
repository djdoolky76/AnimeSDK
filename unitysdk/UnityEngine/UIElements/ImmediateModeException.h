#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

#define UNITYENGINE_UIELEMENTS_IMMEDIATEMODEEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x152DDF70)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ImmediateModeException_TypeDefinitionIndex = 49298;

	class ImmediateModeException : public ::System::Exception
	{
	public:
		::System::Void _ctor(::System::Exception* EAB67515511748E9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IMMEDIATEMODEEXCEPTION__CTOR_OFFSET))(this, EAB67515511748E9);
		}
	};
}
