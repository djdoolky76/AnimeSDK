#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/miHoYo/HYG/PhyEntityFilter.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE_CLONE_OFFSET UNITYSDK_OFFSET(0x85B74F0)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x85B6D00)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0x85B6B90)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x85B6ED0)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x85B7640)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x85B7280)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85B7760)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0x85B7400)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x85B7620)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0x85B6CE0)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x85B6CF0)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x85B7610)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x85B7630)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0x85B6EB0)
#define MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85B7750)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int ShapeQueryCastHitNode_TypeDefinitionIndex = 138;

	class ShapeQueryCastHitNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataVector3Port* inDataCenterPos; // 0x38
		::miHoYo::HYG::Scripting::InDataVector3Port* inDataDirection; // 0x40
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* inDataMaxDistance; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::PhyEntityFilter>* inDataFilterMask; // 0x50
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* outDataHit; // 0x58
		::miHoYo::HYG::Scripting::OutDataPort_1<::UnityEngine::RaycastHit>* outDataHitInfo; // 0x60
		::System::Boolean _hit; // 0x68
		::System::Byte _padding0[0x3];
		::UnityEngine::RaycastHit _hitInfo; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE__CTOR_OFFSET))(this);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE_CLONE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_SHAPEQUERYCASTHITNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
