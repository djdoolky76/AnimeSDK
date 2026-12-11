#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xBFF9E30)
#define MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xBFF9800)
#define MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xBFF9F50)
#define MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xBFF9960)
#define MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xBFF9C30)
#define MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xBFF96B0)
#define MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBFF9560)
#define MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xBFF9D50)
#define MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBFF9D20)
#define MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xBFF9C20)
#define MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xBFFA320)
#define MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xBFF9C10)
#define MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xBFF9F40)
#define MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xBFF9E10)
#define MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBFF9550)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntitiesToGuidsNonAllocNode_TypeDefinitionIndex = 1315;

	class EntitiesToGuidsNonAllocNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPort_1<::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*>* inDataSource; // 0x38
		::miHoYo::HYG::Scripting::InDataPort_1<::System::Collections::Generic::List_1<::System::UInt64>*>* inDataTarget; // 0x40
		::System::Collections::Generic::List_1<::System::UInt64>* _target; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* inDataIgnoreInvalid; // 0x50
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* outDataCount; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESTOGUIDSNONALLOCNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}
	};
}
