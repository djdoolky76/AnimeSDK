#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/VertexAttribute.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/U2D/SpriteChannelInfo.h"

namespace UnityEngine { class Sprite; }

#define UNITYENGINE_U2D_SPRITEDATAACCESSEXTENSIONS_GETCHANNELINFO_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A4B90)
#define UNITYENGINE_U2D_SPRITEDATAACCESSEXTENSIONS_GETCHANNELINFO_OFFSET UNITYSDK_OFFSET(0x150A4C30)
#define UNITYENGINE_U2D_SPRITEDATAACCESSEXTENSIONS_GETINDICESINFO_INJECTED_OFFSET UNITYSDK_OFFSET(0x150A4C80)
#define UNITYENGINE_U2D_SPRITEDATAACCESSEXTENSIONS_GETINDICESINFO_OFFSET UNITYSDK_OFFSET(0x150A4BF0)
#define UNITYENGINE_U2D_SPRITEDATAACCESSEXTENSIONS_GETINDICES_OFFSET UNITYSDK_OFFSET(0x150A4BA0)

namespace UnityEngine::U2D
{
	inline static constexpr unsigned int SpriteDataAccessExtensions_TypeDefinitionIndex = 52943;

	class SpriteDataAccessExtensions : public ::System::Object
	{
	public:
		static ::System::Void GetChannelInfo_Injected(::UnityEngine::Sprite* E6FC202C970E78C9, ::UnityEngine::Rendering::VertexAttribute E9AF42A331F4B8B1, ::UnityEngine::U2D::SpriteChannelInfo& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Sprite*, ::UnityEngine::Rendering::VertexAttribute, ::UnityEngine::U2D::SpriteChannelInfo&))((::PBYTE)hIl2Cpp + UNITYENGINE_U2D_SPRITEDATAACCESSEXTENSIONS_GETCHANNELINFO_INJECTED_OFFSET))(E6FC202C970E78C9, E9AF42A331F4B8B1, B8B007D6F7F41854);
		}

		static ::Unity::Collections::NativeArray_1<::System::UInt16> GetIndices(::UnityEngine::Sprite* E6FC202C970E78C9)
		{
			return ((::Unity::Collections::NativeArray_1<::System::UInt16>(*)(::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + UNITYENGINE_U2D_SPRITEDATAACCESSEXTENSIONS_GETINDICES_OFFSET))(E6FC202C970E78C9);
		}

		static ::UnityEngine::U2D::SpriteChannelInfo GetChannelInfo(::UnityEngine::Sprite* E6FC202C970E78C9, ::UnityEngine::Rendering::VertexAttribute E9AF42A331F4B8B1)
		{
			return ((::UnityEngine::U2D::SpriteChannelInfo(*)(::UnityEngine::Sprite*, ::UnityEngine::Rendering::VertexAttribute))((::PBYTE)hIl2Cpp + UNITYENGINE_U2D_SPRITEDATAACCESSEXTENSIONS_GETCHANNELINFO_OFFSET))(E6FC202C970E78C9, E9AF42A331F4B8B1);
		}

		static ::System::Void GetIndicesInfo_Injected(::UnityEngine::Sprite* E6FC202C970E78C9, ::UnityEngine::U2D::SpriteChannelInfo& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Sprite*, ::UnityEngine::U2D::SpriteChannelInfo&))((::PBYTE)hIl2Cpp + UNITYENGINE_U2D_SPRITEDATAACCESSEXTENSIONS_GETINDICESINFO_INJECTED_OFFSET))(E6FC202C970E78C9, B8B007D6F7F41854);
		}

		static ::UnityEngine::U2D::SpriteChannelInfo GetIndicesInfo(::UnityEngine::Sprite* E6FC202C970E78C9)
		{
			return ((::UnityEngine::U2D::SpriteChannelInfo(*)(::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + UNITYENGINE_U2D_SPRITEDATAACCESSEXTENSIONS_GETINDICESINFO_OFFSET))(E6FC202C970E78C9);
		}
	};
}
