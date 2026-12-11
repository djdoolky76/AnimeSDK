#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Unity/SpineAttributeBase.h"

namespace System { class String; }

#define SPINE_UNITY_SPINEEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14524400)

namespace Spine::Unity
{
	inline static constexpr unsigned int SpineEvent_TypeDefinitionIndex = 58805;

	class SpineEvent : public ::Spine::Unity::SpineAttributeBase
	{
	public:
		::System::Boolean audioOnly; // 0x28

		::System::Void _ctor(::System::String* BDA7AAA7EE3D2D61, ::System::String* F80C2DCEBA9EBBB7, ::System::Boolean BBA57FA68D4B9A7A, ::System::Boolean B6BFF4CFAB8ED422, ::System::Boolean EAE9D67199FD47D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_SPINEEVENT__CTOR_OFFSET))(this, BDA7AAA7EE3D2D61, F80C2DCEBA9EBBB7, BBA57FA68D4B9A7A, B6BFF4CFAB8ED422, EAE9D67199FD47D9);
		}
	};
}
