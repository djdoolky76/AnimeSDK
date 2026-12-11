#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace LeTai::TrueShadow { class ShadowSettingSnapshot; }
namespace UnityEngine { class RenderTexture; }

#define LETAI_TRUESHADOW_SHADOWCONTAINER_GET_IMPRINTSIZE_OFFSET UNITYSDK_OFFSET(0x13CFC0D0)
#define LETAI_TRUESHADOW_SHADOWCONTAINER_GET_PADDING_OFFSET UNITYSDK_OFFSET(0x13CFC0F0)
#define LETAI_TRUESHADOW_SHADOWCONTAINER_GET_REFCOUNT_OFFSET UNITYSDK_OFFSET(0x13CFC0E0)
#define LETAI_TRUESHADOW_SHADOWCONTAINER_GET_SNAPSHOT_OFFSET UNITYSDK_OFFSET(0x13CFC120)
#define LETAI_TRUESHADOW_SHADOWCONTAINER_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x13CFC110)
#define LETAI_TRUESHADOW_SHADOWCONTAINER_SET_REFCOUNT_OFFSET UNITYSDK_OFFSET(0x13CFC100)
#define LETAI_TRUESHADOW_SHADOWCONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0x13CFA2A0)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int ShadowContainer_TypeDefinitionIndex = 60396;

	class ShadowContainer : public ::System::Object
	{
	public:
		::UnityEngine::RenderTexture* _Texture_k__BackingField; // 0x10
		::LeTai::TrueShadow::ShadowSettingSnapshot* _Snapshot_k__BackingField; // 0x18
		::UnityEngine::Vector2Int _ImprintSize_k__BackingField; // 0x20
		::System::Int32 requestHash; // 0x28
		::System::Int32 _Padding_k__BackingField; // 0x2C
		::System::Int32 _RefCount_k__BackingField; // 0x30

		::System::Void _ctor(::UnityEngine::RenderTexture* B8D498C47B287F78, ::LeTai::TrueShadow::ShadowSettingSnapshot* A546F8ECDE6F0EBB, ::System::Int32 FE4BFAE9C9B75F03, ::UnityEngine::Vector2Int A685F5E3772C33AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::LeTai::TrueShadow::ShadowSettingSnapshot*, ::System::Int32, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWCONTAINER__CTOR_OFFSET))(this, B8D498C47B287F78, A546F8ECDE6F0EBB, FE4BFAE9C9B75F03, A685F5E3772C33AB);
		}

		::UnityEngine::Vector2Int get_ImprintSize()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWCONTAINER_GET_IMPRINTSIZE_OFFSET))(this);
		}

		::System::Int32 get_RefCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWCONTAINER_GET_REFCOUNT_OFFSET))(this);
		}

		::System::Int32 get_Padding()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWCONTAINER_GET_PADDING_OFFSET))(this);
		}

		::System::Void set_RefCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWCONTAINER_SET_REFCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::RenderTexture* get_Texture()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWCONTAINER_GET_TEXTURE_OFFSET))(this);
		}

		::LeTai::TrueShadow::ShadowSettingSnapshot* get_Snapshot()
		{
			return ((::LeTai::TrueShadow::ShadowSettingSnapshot*(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWCONTAINER_GET_SNAPSHOT_OFFSET))(this);
		}
	};
}
