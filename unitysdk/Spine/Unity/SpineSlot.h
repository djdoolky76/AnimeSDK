#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Unity/SpineAttributeBase.h"

namespace System { class String; }

#define SPINE_UNITY_SPINESLOT__CTOR_OFFSET UNITYSDK_OFFSET(0x1454FDC0)

namespace Spine::Unity
{
	inline static constexpr unsigned int SpineSlot_TypeDefinitionIndex = 58888;

	class SpineSlot : public ::Spine::Unity::SpineAttributeBase
	{
	public:
		::System::Boolean containsBoundingBoxes; // 0x28

		::System::Void _ctor(::System::String* BDA7AAA7EE3D2D61, ::System::String* F80C2DCEBA9EBBB7, ::System::Boolean A27A653370E373FD, ::System::Boolean BBA57FA68D4B9A7A, ::System::Boolean B6BFF4CFAB8ED422)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_UNITY_SPINESLOT__CTOR_OFFSET))(this, BDA7AAA7EE3D2D61, F80C2DCEBA9EBBB7, A27A653370E373FD, BBA57FA68D4B9A7A, B6BFF4CFAB8ED422);
		}
	};
}
