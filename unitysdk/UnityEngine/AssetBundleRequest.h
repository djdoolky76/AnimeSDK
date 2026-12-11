#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ResourceRequest.h"

namespace UnityEngine { class Object; }

#define UNITYENGINE_ASSETBUNDLEREQUEST_GETRESULT_OFFSET UNITYSDK_OFFSET(0x15024650)
#define UNITYENGINE_ASSETBUNDLEREQUEST_GET_ASSET_OFFSET UNITYSDK_OFFSET(0x15024670)
#define UNITYENGINE_ASSETBUNDLEREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0x15024660)

namespace UnityEngine
{
	inline static constexpr unsigned int AssetBundleRequest_TypeDefinitionIndex = 61529;

	class AssetBundleRequest : public ::UnityEngine::ResourceRequest
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSETBUNDLEREQUEST__CTOR_OFFSET))(this);
		}

		::UnityEngine::Object* GetResult()
		{
			return ((::UnityEngine::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSETBUNDLEREQUEST_GETRESULT_OFFSET))(this);
		}

		::UnityEngine::Object* get_asset()
		{
			return ((::UnityEngine::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ASSETBUNDLEREQUEST_GET_ASSET_OFFSET))(this);
		}
	};
}
