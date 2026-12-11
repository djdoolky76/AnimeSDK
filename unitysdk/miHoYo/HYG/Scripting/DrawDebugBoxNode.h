#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xBDC6500)
#define MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xBDC6370)
#define MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xBDC6A00)
#define MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xBDC6AA0)
#define MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xBDC6E00)
#define MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xBDC6890)
#define MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBDC6710)
#define MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xBDC6630)
#define MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBDC66D0)
#define MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xBDC6360)
#define MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xBDC6DD0)
#define MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xBDC6880)
#define MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xBDC6DE0)
#define MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xBDC6620)
#define MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBDC6700)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int DrawDebugBoxNode_TypeDefinitionIndex = 10840;

	class DrawDebugBoxNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::UnityEngine::Vector3>* InDataPositionPort; // 0x38
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::UnityEngine::Vector3>* InDataExtentPort; // 0x40
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::UnityEngine::Color>* InDataColorPort; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* InDataDurationPort; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::UnityEngine::Vector3>* InDataRotationPort; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE__CTOR_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_DRAWDEBUGBOXNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}
	};
}
