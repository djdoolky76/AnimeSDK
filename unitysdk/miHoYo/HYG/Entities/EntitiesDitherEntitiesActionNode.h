#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/HYGMaterialMod/DitherSource.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }

#define MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE_CLONE_OFFSET UNITYSDK_OFFSET(0x9E66EE0)
#define MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x9E672E0)
#define MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0x9E67170)
#define MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x9E669F0)
#define MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x9E67450)
#define MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x9E66DC0)
#define MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E67000)
#define MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0x9E66D20)
#define MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E67440)
#define MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0x9E66FF0)
#define MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x9E66FE0)
#define MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x9E67430)
#define MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x9E66FC0)
#define MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0x9E66ED0)
#define MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E66EC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntitiesDitherEntitiesActionNode_TypeDefinitionIndex = 23210;

	class EntitiesDitherEntitiesActionNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* shouldHideShadow; // 0x38
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::HYGMaterialMod::DitherSource>* source; // 0x40
		::miHoYo::HYG::Scripting::InDataPort_1<::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*>* entities; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* lerpTime; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* ignoreDitherTag; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE__CTOR_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE_CLONE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITIESDITHERENTITIESACTIONNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}
	};
}
