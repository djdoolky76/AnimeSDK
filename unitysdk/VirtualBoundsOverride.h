#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class MeshRenderer; }

#define VIRTUALBOUNDSOVERRIDE_AWAKE_OFFSET UNITYSDK_OFFSET(0xD49C0C0)
#define VIRTUALBOUNDSOVERRIDE_CACHEORIGINALBOUNDS_OFFSET UNITYSDK_OFFSET(0xD49BF50)
#define VIRTUALBOUNDSOVERRIDE_GET_BOUNDSSIZEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xD49C1C0)
#define VIRTUALBOUNDSOVERRIDE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD49BEB0)
#define VIRTUALBOUNDSOVERRIDE_REFRESHBOUNDS_OFFSET UNITYSDK_OFFSET(0xD49BC50)
#define VIRTUALBOUNDSOVERRIDE_SETBOUNDSMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xD49C1E0)
#define VIRTUALBOUNDSOVERRIDE_SET_BOUNDSSIZEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xD49BBF0)
#define VIRTUALBOUNDSOVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0xD49BE80)

inline static constexpr unsigned int VirtualBoundsOverride_TypeDefinitionIndex = 18674;

class VirtualBoundsOverride : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Vector3 _boundsSizeMultiplier; // 0x20
	::System::Byte _padding0[0x4];
	::UnityEngine::MeshRenderer* _meshRenderer; // 0x30
	::UnityEngine::Bounds _originalBounds; // 0x38
	::System::Boolean _originalBoundsCached; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VIRTUALBOUNDSOVERRIDE__CTOR_OFFSET))(this);
	}

	::System::Void set_BoundsSizeMultiplier(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VIRTUALBOUNDSOVERRIDE_SET_BOUNDSSIZEMULTIPLIER_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VIRTUALBOUNDSOVERRIDE_ONENABLE_OFFSET))(this);
	}

	::System::Void CacheOriginalBounds()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VIRTUALBOUNDSOVERRIDE_CACHEORIGINALBOUNDS_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VIRTUALBOUNDSOVERRIDE_AWAKE_OFFSET))(this);
	}

	::UnityEngine::Vector3 get_BoundsSizeMultiplier()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + VIRTUALBOUNDSOVERRIDE_GET_BOUNDSSIZEMULTIPLIER_OFFSET))(this);
	}

	::System::Void RefreshBounds()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VIRTUALBOUNDSOVERRIDE_REFRESHBOUNDS_OFFSET))(this);
	}

	::System::Void SetBoundsMultiplier(::UnityEngine::Vector3 F87E3925BAA1C372)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VIRTUALBOUNDSOVERRIDE_SETBOUNDSMULTIPLIER_OFFSET))(this, F87E3925BAA1C372);
	}
};
