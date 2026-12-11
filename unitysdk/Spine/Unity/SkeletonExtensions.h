#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace Spine { class Bone; }
namespace Spine { class Skeleton; }
namespace Spine { class Slot; }
namespace Spine { class VertexAttachment; }

#define SPINE_UNITY_SKELETONEXTENSIONS_GETLOCALVERTICES_OFFSET UNITYSDK_OFFSET(0x14538C00)
#define SPINE_UNITY_SKELETONEXTENSIONS_GETQUATERNION_OFFSET UNITYSDK_OFFSET(0x1453CB20)
#define SPINE_UNITY_SKELETONEXTENSIONS_GETWORLDTOLOCALMATRIX_OFFSET UNITYSDK_OFFSET(0x1454B050)
#define SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET UNITYSDK_OFFSET(0x1452B360)

namespace Spine::Unity
{
	inline static constexpr unsigned int SkeletonExtensions_TypeDefinitionIndex = 58876;

	class SkeletonExtensions : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Vector2>* GetLocalVertices(::Spine::VertexAttachment* EF4AF46F399EC514, ::Spine::Slot* B21E2FD5853694ED, ::Il2CppArray<::UnityEngine::Vector2>* BB05D173188559F3)
		{
			return ((::Il2CppArray<::UnityEngine::Vector2>*(*)(::Spine::VertexAttachment*, ::Spine::Slot*, ::Il2CppArray<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONEXTENSIONS_GETLOCALVERTICES_OFFSET))(EF4AF46F399EC514, B21E2FD5853694ED, BB05D173188559F3);
		}

		static ::UnityEngine::Quaternion GetQuaternion(::Spine::Bone* B9CA53C7F218864B)
		{
			return ((::UnityEngine::Quaternion(*)(::Spine::Bone*))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONEXTENSIONS_GETQUATERNION_OFFSET))(B9CA53C7F218864B);
		}

		static ::System::Void GetWorldToLocalMatrix(::Spine::Bone* B9CA53C7F218864B, ::System::Single& FC57822442DABF44, ::System::Single& E845E8BF98D16786, ::System::Single& B606155B16E081AC, ::System::Single& F91819856C862CCF)
		{
			return ((::System::Void(*)(::Spine::Bone*, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONEXTENSIONS_GETWORLDTOLOCALMATRIX_OFFSET))(B9CA53C7F218864B, FC57822442DABF44, E845E8BF98D16786, B606155B16E081AC, F91819856C862CCF);
		}

		static ::System::Void SetColor(::Spine::Skeleton* FFC60BB38CFB86EF, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::Spine::Skeleton*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET))(FFC60BB38CFB86EF, E82EDB15B6C516A7);
		}
	};
}
