#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class GCCBMFNPMJD;

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int InternalSceneEntityDestroyRequest_TypeDefinitionIndex = 84014;

	struct alignas(8) InternalSceneEntityDestroyRequest
	{
		::System::UInt32 NetID; // 0x10
		::System::UInt32 EntityID; // 0x14
		::GCCBMFNPMJD* reason; // 0x18
		::Foundation::ViewObject::GroupMemberIdentifier member; // 0x20
		::System::Nullable_1<::UnityEngine::Vector3> lastPos; // 0x28
		::System::Byte _padding0[0x8];
		::System::Nullable_1<::UnityEngine::Vector3> lastRot; // 0x38
	};
}
