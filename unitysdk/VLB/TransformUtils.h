#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/VLB/TransformUtils_Packed.h"

namespace UnityEngine { class Transform; }

#define VLB_TRANSFORMUTILS_GETWORLDPACKED_OFFSET UNITYSDK_OFFSET(0x1534B320)

namespace VLB
{
	inline static constexpr unsigned int TransformUtils_TypeDefinitionIndex = 59068;

	class TransformUtils : public ::System::Object
	{
	public:
		static ::VLB::TransformUtils_Packed GetWorldPacked(::UnityEngine::Transform* A8BA3DF72DCA74F3)
		{
			return ((::VLB::TransformUtils_Packed(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + VLB_TRANSFORMUTILS_GETWORLDPACKED_OFFSET))(A8BA3DF72DCA74F3);
		}
	};
}
