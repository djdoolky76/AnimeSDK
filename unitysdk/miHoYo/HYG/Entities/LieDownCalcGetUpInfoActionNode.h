#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Scripting/ActionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutDataQuaternionPort; }
namespace miHoYo::HYG::Scripting { class OutDataVector3Port; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE_CLONE_OFFSET UNITYSDK_OFFSET(0xA9BC360)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA9BBC70)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE_EXECUTEIMPL_OFFSET UNITYSDK_OFFSET(0xA9BC480)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA9BBE40)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA9BC6B0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA9BBA90)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9BC7E0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE_SETOUTPUTS_OFFSET UNITYSDK_OFFSET(0xA9BB9E0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA9BBA80)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0xA9BC460)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA9BBC60)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA9BC450)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA9BC440)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA9BBE20)
#define MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9BC470)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LieDownCalcGetUpInfoActionNode_TypeDefinitionIndex = 437;

	class LieDownCalcGetUpInfoActionNode : public ::miHoYo::HYG::Scripting::ActionNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* fixedUpToLeft; // 0x38
		::miHoYo::HYG::Scripting::OutDataQuaternionPort* fixedGetUpRot; // 0x40
		::miHoYo::HYG::Scripting::OutDataVector3Port* fixedGetUpPos; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Boolean>* oriLieFromLeft; // 0x50
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* isRootmotionUp; // 0x58
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::GameplayTags::GameplayTag>* atlTag; // 0x60
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* failed; // 0x68
		::miHoYo::HYG::Scripting::InDataEntityPort* bed; // 0x70
		::miHoYo::HYG::Scripting::InDataEntityPort* owner; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE__CTOR_OFFSET))(this);
		}

		::System::Void SetOutputs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE_SETOUTPUTS_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 __iFixBaseProxy_GetPorts(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ExecuteImpl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE_EXECUTEIMPL_OFFSET))(this);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNCALCGETUPINFOACTIONNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
