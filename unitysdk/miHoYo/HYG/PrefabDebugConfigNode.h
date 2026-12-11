#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseConfigNode.h"
#include "unitysdk/miHoYo/HYG/PrefabDebugConfigNode_EPrefabRoot.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_PREFABDEBUGCONFIGNODE_APPLY_OFFSET UNITYSDK_OFFSET(0xB1074B0)
#define MIHOYO_HYG_PREFABDEBUGCONFIGNODE_DESTROYPREFABTRANSFORM_OFFSET UNITYSDK_OFFSET(0xB107B70)
#define MIHOYO_HYG_PREFABDEBUGCONFIGNODE_GETROOTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xB107840)
#define MIHOYO_HYG_PREFABDEBUGCONFIGNODE_INITPREFABTRANSFORM_OFFSET UNITYSDK_OFFSET(0xB107610)
#define MIHOYO_HYG_PREFABDEBUGCONFIGNODE_INITWITHPARENTNODE_OFFSET UNITYSDK_OFFSET(0xB107D10)
#define MIHOYO_HYG_PREFABDEBUGCONFIGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB1074A0)
#define MIHOYO_HYG_PREFABDEBUGCONFIGNODE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0xB107DD0)
#define MIHOYO_HYG_PREFABDEBUGCONFIGNODE___IFIXBASEPROXY_INITWITHPARENTNODE_OFFSET UNITYSDK_OFFSET(0xB107DC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PrefabDebugConfigNode_TypeDefinitionIndex = 6366;

	class PrefabDebugConfigNode : public ::miHoYo::HYG::BaseConfigNode
	{
	public:
		::System::String* prefabPath; // 0x38
		::miHoYo::HYG::PrefabDebugConfigNode_EPrefabRoot prefabRoot; // 0x40
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* _prefabTrans; // 0x48
		::System::UInt32 _prefabLoadHandle; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABDEBUGCONFIGNODE__CTOR_OFFSET))(this);
		}

		::System::Void Apply(::System::Boolean F5B23DC2CDB0F434)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABDEBUGCONFIGNODE_APPLY_OFFSET))(this, F5B23DC2CDB0F434);
		}

		::System::Void InitWithParentNode(::miHoYo::HYG::BaseConfigNode* FE15157990E79166)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BaseConfigNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABDEBUGCONFIGNODE_INITWITHPARENTNODE_OFFSET))(this, FE15157990E79166);
		}

		::System::Void InitPrefabTransform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABDEBUGCONFIGNODE_INITPREFABTRANSFORM_OFFSET))(this);
		}

		::System::Void DestroyPrefabTransform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABDEBUGCONFIGNODE_DESTROYPREFABTRANSFORM_OFFSET))(this);
		}

		::UnityEngine::Transform* GetRootTransform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABDEBUGCONFIGNODE_GETROOTTRANSFORM_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_InitWithParentNode(::miHoYo::HYG::BaseConfigNode* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BaseConfigNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABDEBUGCONFIGNODE___IFIXBASEPROXY_INITWITHPARENTNODE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Apply(::System::Boolean BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABDEBUGCONFIGNODE___IFIXBASEPROXY_APPLY_OFFSET))(this, BB578268137759BE);
		}
	};
}
