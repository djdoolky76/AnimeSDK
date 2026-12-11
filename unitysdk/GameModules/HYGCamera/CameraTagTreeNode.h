#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GAMEMODULES_HYGCAMERA_CAMERATAGTREENODE_GET_ISLEAF_OFFSET UNITYSDK_OFFSET(0xC739E70)
#define GAMEMODULES_HYGCAMERA_CAMERATAGTREENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC739E90)

namespace GameModules::HYGCamera
{
	inline static constexpr unsigned int CameraTagTreeNode_TypeDefinitionIndex = 14005;

	class CameraTagTreeNode : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::String* cachedFullPath; // 0x18
		::System::Collections::Generic::List_1<::GameModules::HYGCamera::CameraTagTreeNode*>* children; // 0x20
		::GameModules::HYGCamera::CameraTagTreeNode* parent; // 0x28
		::System::UInt32 id; // 0x30

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::UInt32 F91819856C862CCF, ::GameModules::HYGCamera::CameraTagTreeNode* EF161BAA3C9EB0E2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32, ::GameModules::HYGCamera::CameraTagTreeNode*))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGTREENODE__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, F91819856C862CCF, EF161BAA3C9EB0E2);
		}

		::System::Boolean get_IsLeaf()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_HYGCAMERA_CAMERATAGTREENODE_GET_ISLEAF_OFFSET))(this);
		}
	};
}
