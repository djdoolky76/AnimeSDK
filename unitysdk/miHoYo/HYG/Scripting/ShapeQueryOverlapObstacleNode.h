#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/miHoYo/HYG/PhyObstacleFilter.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace miHoYo::HYG::Scripting { class InDataQuaternionPort; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE_CLONE_OFFSET UNITYSDK_OFFSET(0x85F5070)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x85F4C70)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0x85F4E00)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x85F4530)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x85F4A00)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x85F4890)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85F4B00)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0x85F4450)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x85F4860)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0x85F51A0)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x85F4440)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x85F4500)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x85F4510)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0x85F4430)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85F5190)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int ShapeQueryOverlapObstacleNode_TypeDefinitionIndex = 202;

	class ShapeQueryOverlapObstacleNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataVector3Port* inDataCenterPos; // 0x38
		::miHoYo::HYG::Scripting::InDataVector3Port* inDataHalfExtents; // 0x40
		::miHoYo::HYG::Scripting::InDataQuaternionPort* inDataBoxOrientation; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::PhyObstacleFilter>* inDataFilterMask; // 0x50
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outDataHit; // 0x58
		::Il2CppArray<::UnityEngine::Collider*>* _colliders; // 0x60
		::System::Boolean _hit; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYOVERLAPOBSTACLENODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}
	};
}
