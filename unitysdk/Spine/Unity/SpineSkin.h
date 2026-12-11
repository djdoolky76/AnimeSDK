#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Unity/SpineAttributeBase.h"

namespace System { class String; }

#define SPINE_UNITY_SPINESKIN__CTOR_OFFSET UNITYSDK_OFFSET(0x14540440)

namespace Spine::Unity
{
	inline static constexpr unsigned int SpineSkin_TypeDefinitionIndex = 58851;

	class SpineSkin : public ::Spine::Unity::SpineAttributeBase
	{
	public:
		::System::Boolean defaultAsEmptyString; // 0x28

		::System::Void _ctor(::System::String* BDA7AAA7EE3D2D61, ::System::String* F80C2DCEBA9EBBB7, ::System::Boolean BBA57FA68D4B9A7A, ::System::Boolean B6BFF4CFAB8ED422, ::System::Boolean BEAEECC67F665605, ::System::Boolean E71DECBDED2CBF3F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_SPINESKIN__CTOR_OFFSET))(this, BDA7AAA7EE3D2D61, F80C2DCEBA9EBBB7, BBA57FA68D4B9A7A, B6BFF4CFAB8ED422, BEAEECC67F665605, E71DECBDED2CBF3F);
		}
	};
}
