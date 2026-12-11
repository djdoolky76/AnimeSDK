#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarShapType.h"
#include "unitysdk/miHoYo/HYG/Scripting/ExecutableNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class OutExecPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutExecPortWithData_1; }

#define MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE_CLONE_OFFSET UNITYSDK_OFFSET(0x9F45170)
#define MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x9F455C0)
#define MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE_EXECUTE_OFFSET UNITYSDK_OFFSET(0x9F44EA0)
#define MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x9F45270)
#define MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x9F45490)
#define MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x9F44D90)
#define MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F44C30)
#define MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9F44D80)
#define MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE___IFIXBASEPROXY_CLONE_OFFSET UNITYSDK_OFFSET(0x9F45470)
#define MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE___IFIXBASEPROXY_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x9F45700)
#define MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x9F44D70)
#define MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE___IFIXBASEPROXY_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x9F45710)
#define MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE___IFIXBASEPROXY_GETPORTS_OFFSET UNITYSDK_OFFSET(0x9F45480)
#define MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F456F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SwitchOnAvatarShapeTypeNode_TypeDefinitionIndex = 23459;

	class SwitchOnAvatarShapeTypeNode : public ::miHoYo::HYG::Scripting::ExecutableNode
	{
	public:
		::miHoYo::HYG::Scripting::OutExecPort* outExecDefault; // 0x30
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::AvatarShapType>* InDataPort; // 0x38
		::Il2CppArray<::miHoYo::HYG::Scripting::OutExecPortWithData_1<::AvatarShapType>*>* outExecsThen; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 __iFixBaseProxy_GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE___IFIXBASEPROXY_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE_EXECUTE_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Object* __iFixBaseProxy_Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE___IFIXBASEPROXY_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE___IFIXBASEPROXY_GETPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_CopyPorts(::System::Object* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE___IFIXBASEPROXY_COPYPORTS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 __iFixBaseProxy_GetPorts_1(::System::Span_1<::System::UInt32> BB578268137759BE, ::System::Int32 E69A57FE9294A46A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SWITCHONAVATARSHAPETYPENODE___IFIXBASEPROXY_GETPORTS_1_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
