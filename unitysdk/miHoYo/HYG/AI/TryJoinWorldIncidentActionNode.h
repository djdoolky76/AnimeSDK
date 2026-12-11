#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xC395020)
#define MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xC395140)
#define MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xC395320)
#define MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xC3955F0)
#define MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xC3957B0)
#define MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xC394D20)
#define MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC394DF0)
#define MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE_MIHOYO_HYG_AI_IWORLDINCIDENTNAMEPROVIDER_GET_INCIDENTNAME_OFFSET UNITYSDK_OFFSET(0xC394F70)
#define MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xC395270)
#define MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3958D0)
#define MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xC394F60)
#define MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xC394F50)
#define MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xC395010)
#define MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xC395120)
#define MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xC394F40)
#define MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC395260)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int TryJoinWorldIncidentActionNode_TypeDefinitionIndex = 12579;

	class TryJoinWorldIncidentActionNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPort_1<::System::UInt64>* inDataInstanceId; // 0x38
		::System::String* participantName; // 0x40
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outDataRequestMade; // 0x48
		::System::String* incidentName; // 0x50
		::System::Boolean _requestMade; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE__CTOR_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::String* miHoYo_HYG_AI_IWorldIncidentNameProvider_get_IncidentName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE_MIHOYO_HYG_AI_IWORLDINCIDENTNAMEPROVIDER_GET_INCIDENTNAME_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE_CLONE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_TRYJOINWORLDINCIDENTACTIONNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}
	};
}
