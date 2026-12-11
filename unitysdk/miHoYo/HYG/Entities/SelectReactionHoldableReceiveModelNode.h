#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ExecutableNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class PerformHoldableSyncData; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xC3C9AA0)
#define MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xC3CA010)
#define MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC3C9BB0)
#define MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xC3CA2C0)
#define MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xC3CA190)
#define MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xC3C9E80)
#define MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3C98E0)
#define MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC3CA2A0)
#define MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xC3C98D0)
#define MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xC3C9BA0)
#define MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xC3CA2B0)
#define MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xC3C9A80)
#define MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xC3C9A70)
#define MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3CA000)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SelectReactionHoldableReceiveModelNode_TypeDefinitionIndex = 12690;

	class SelectReactionHoldableReceiveModelNode : public ::miHoYo::HYG::Scripting::ExecutableNode
	{
	public:
		::miHoYo::HYG::Scripting::OutExecPort* outExecHasModel; // 0x30
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::String*>* receiveModelAssetPath; // 0x38
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::UInt32>* configId; // 0x40
		::miHoYo::HYG::Scripting::OutExecPort* outExecNoModel; // 0x48
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::String*>* receiveModelSocketName; // 0x50
		::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::Entities::PerformHoldableSyncData*>* syncData; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE__CTOR_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE_EXECUTE_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SELECTREACTIONHOLDABLERECEIVEMODELNODE_GETPORTCOUNT_OFFSET))(this);
		}
	};
}
