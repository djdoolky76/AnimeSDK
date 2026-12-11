#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePointIndex.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePointSelectionPolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePointType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xB5D80B0)
#define MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB5D9020)
#define MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xB5D81C0)
#define MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB5D8780)
#define MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB5D9260)
#define MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB5D8EA0)
#define MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5D8530)
#define MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xB5D8480)
#define MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5D81B0)
#define MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xB5D9010)
#define MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB5D8460)
#define MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB5D8E90)
#define MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB5D8470)
#define MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB5D8190)
#define MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5D9250)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CreatureFindCreaturePointActionNode_TypeDefinitionIndex = 8113;

	class CreatureFindCreaturePointActionNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::CreaturePointSelectionPolicy>* pointSelectionPolicy; // 0x38
		::miHoYo::HYG::Scripting::InDataPort_1<::miHoYo::HYG::GameSceneAccessor>* scene; // 0x40
		::miHoYo::HYG::Scripting::InDataVector3Port* center; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::CreaturePointType>* pointType; // 0x50
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Int32>* maxGridHeightDifference; // 0x58
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::GameplayTags::GameplayTag>* tagToMatch; // 0x60
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* autoGenResult; // 0x68
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* minDistance; // 0x70
		::miHoYo::HYG::Scripting::InDataEntityPort* creature; // 0x78
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* checkPathReachability; // 0x80
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* matchesTagExactly; // 0x88
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Single>* maxDistance; // 0x90
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::CreaturePointIndex>* creaturePoint; // 0x98
		::System::Boolean _result; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE__CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE_CLONE_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREFINDCREATUREPOINTACTIONNODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}
	};
}
