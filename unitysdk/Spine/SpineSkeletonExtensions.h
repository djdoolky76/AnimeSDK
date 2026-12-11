#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Inherit.h"
#include "unitysdk/System/Object.h"

namespace Spine { class VertexAttachment; }

#define SPINE_SPINESKELETONEXTENSIONS_INHERITSROTATION_OFFSET UNITYSDK_OFFSET(0x1453F7C0)
#define SPINE_SPINESKELETONEXTENSIONS_INHERITSSCALE_OFFSET UNITYSDK_OFFSET(0x1453F7B0)
#define SPINE_SPINESKELETONEXTENSIONS_ISWEIGHTED_OFFSET UNITYSDK_OFFSET(0x14538BD0)

namespace Spine
{
	inline static constexpr unsigned int SpineSkeletonExtensions_TypeDefinitionIndex = 58845;

	class SpineSkeletonExtensions : public ::System::Object
	{
	public:
		static ::System::Boolean InheritsScale(::Spine::Inherit AD0883B4E44D676B)
		{
			return ((::System::Boolean(*)(::Spine::Inherit))((::PBYTE)hIl2Cpp + SPINE_SPINESKELETONEXTENSIONS_INHERITSSCALE_OFFSET))(AD0883B4E44D676B);
		}

		static ::System::Boolean IsWeighted(::Spine::VertexAttachment* EF4AF46F399EC514)
		{
			return ((::System::Boolean(*)(::Spine::VertexAttachment*))((::PBYTE)hIl2Cpp + SPINE_SPINESKELETONEXTENSIONS_ISWEIGHTED_OFFSET))(EF4AF46F399EC514);
		}

		static ::System::Boolean InheritsRotation(::Spine::Inherit AD0883B4E44D676B)
		{
			return ((::System::Boolean(*)(::Spine::Inherit))((::PBYTE)hIl2Cpp + SPINE_SPINESKELETONEXTENSIONS_INHERITSROTATION_OFFSET))(AD0883B4E44D676B);
		}
	};
}
