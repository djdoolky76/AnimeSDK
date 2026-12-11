#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineBlendDefinition.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define CINEMACHINE_CINEMACHINEBLENDDEFINITIONBREAKPURENODE_CLONE_OFFSET UNITYSDK_OFFSET(0x86CF670)
#define CINEMACHINE_CINEMACHINEBLENDDEFINITIONBREAKPURENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x86CF4E0)
#define CINEMACHINE_CINEMACHINEBLENDDEFINITIONBREAKPURENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x86CF130)
#define CINEMACHINE_CINEMACHINEBLENDDEFINITIONBREAKPURENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x86CEC10)
#define CINEMACHINE_CINEMACHINEBLENDDEFINITIONBREAKPURENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x86CEAF0)
#define CINEMACHINE_CINEMACHINEBLENDDEFINITIONBREAKPURENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x86CEFA0)
#define CINEMACHINE_CINEMACHINEBLENDDEFINITIONBREAKPURENODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0x86CED80)
#define CINEMACHINE_CINEMACHINEBLENDDEFINITIONBREAKPURENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x86CEBF0)
#define CINEMACHINE_CINEMACHINEBLENDDEFINITIONBREAKPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x86CEC00)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineBlendDefinitionBreakPureNode_TypeDefinitionIndex = 1983;

	class CinemachineBlendDefinitionBreakPureNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::UnityEngine::AnimationCurve*>* m_CustomCurve; // 0x28
		::miHoYo::HYG::Scripting::OutDataPort_1<::UnityEngine::AnimationCurve*>* BlendCurve; // 0x30
		::miHoYo::HYG::Scripting::InDataPort_1<::Cinemachine::CinemachineBlendDefinition>* value; // 0x38
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Single>* m_Time; // 0x40
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Object*>* m_Style; // 0x48
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Single>* BlendTime; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBLENDDEFINITIONBREAKPURENODE__CTOR_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBLENDDEFINITIONBREAKPURENODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBLENDDEFINITIONBREAKPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBLENDDEFINITIONBREAKPURENODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBLENDDEFINITIONBREAKPURENODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBLENDDEFINITIONBREAKPURENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBLENDDEFINITIONBREAKPURENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBLENDDEFINITIONBREAKPURENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEBLENDDEFINITIONBREAKPURENODE_CLONE_OFFSET))(this);
		}
	};
}
