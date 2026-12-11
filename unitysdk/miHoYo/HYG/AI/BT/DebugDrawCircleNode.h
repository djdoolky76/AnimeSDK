#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_DEBUGDRAWCIRCLENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA3DF740)
#define MIHOYO_HYG_AI_BT_DEBUGDRAWCIRCLENODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xA3DF690)
#define MIHOYO_HYG_AI_BT_DEBUGDRAWCIRCLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA3DF620)
#define MIHOYO_HYG_AI_BT_DEBUGDRAWCIRCLENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA3DF730)
#define MIHOYO_HYG_AI_BT_DEBUGDRAWCIRCLENODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xA3DF610)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int DebugDrawCircleNode_TypeDefinitionIndex = 24788;

	class DebugDrawCircleNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		static ::System::Int32* StaticGet__goIndex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DebugDrawCircleNode_TypeDefinitionIndex)->GetStaticField(0x73D0, 1);
		}
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _radiusGetter; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _durationGetter; // 0x60
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _centerGetter; // 0x68
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* _key; // 0x70
		::UnityEngine::Color _color; // 0x78

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* A4976DFCF4542F84, ::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* FDA3051A4860F5DD, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* AD4685B9D31C01D3, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* AFD5C6E23FE127FA, ::UnityEngine::Color E82EDB15B6C516A7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DEBUGDRAWCIRCLENODE__CTOR_OFFSET))(this, A49D34EC4D431153, A4976DFCF4542F84, FDA3051A4860F5DD, AD4685B9D31C01D3, AFD5C6E23FE127FA, E82EDB15B6C516A7);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DEBUGDRAWCIRCLENODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DEBUGDRAWCIRCLENODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DEBUGDRAWCIRCLENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_DEBUGDRAWCIRCLENODE_INITIALIZE_OFFSET))(this);
		}
	};
}
