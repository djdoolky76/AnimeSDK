#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { class OutDataVector2IntPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITIES_GRIDAREAEBPNODESTRYGETSURROUNDINGAREAPURENODE_CLONE_OFFSET UNITYSDK_OFFSET(0xAF22FC0)
#define MIHOYO_HYG_ENTITIES_GRIDAREAEBPNODESTRYGETSURROUNDINGAREAPURENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xAF230C0)
#define MIHOYO_HYG_ENTITIES_GRIDAREAEBPNODESTRYGETSURROUNDINGAREAPURENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xAF22C00)
#define MIHOYO_HYG_ENTITIES_GRIDAREAEBPNODESTRYGETSURROUNDINGAREAPURENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xAF234E0)
#define MIHOYO_HYG_ENTITIES_GRIDAREAEBPNODESTRYGETSURROUNDINGAREAPURENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xAF23260)
#define MIHOYO_HYG_ENTITIES_GRIDAREAEBPNODESTRYGETSURROUNDINGAREAPURENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF23650)
#define MIHOYO_HYG_ENTITIES_GRIDAREAEBPNODESTRYGETSURROUNDINGAREAPURENODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xAF23360)
#define MIHOYO_HYG_ENTITIES_GRIDAREAEBPNODESTRYGETSURROUNDINGAREAPURENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAF23250)
#define MIHOYO_HYG_ENTITIES_GRIDAREAEBPNODESTRYGETSURROUNDINGAREAPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF22FB0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GridAreaEbpNodesTryGetSurroundingAreaPureNode_TypeDefinitionIndex = 731;

	class GridAreaEbpNodesTryGetSurroundingAreaPureNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataVector2IntPort* root; // 0x28
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::Int32>* depth; // 0x30
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::FaceDir>* localDir; // 0x38
		::miHoYo::HYG::Scripting::OutDataVector2IntPort* size; // 0x40
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Boolean>* autoGenResult; // 0x48
		::miHoYo::HYG::Scripting::InDataEntityPort* host; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDAREAEBPNODESTRYGETSURROUNDINGAREAPURENODE__CTOR_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDAREAEBPNODESTRYGETSURROUNDINGAREAPURENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDAREAEBPNODESTRYGETSURROUNDINGAREAPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDAREAEBPNODESTRYGETSURROUNDINGAREAPURENODE_CLONE_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDAREAEBPNODESTRYGETSURROUNDINGAREAPURENODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDAREAEBPNODESTRYGETSURROUNDINGAREAPURENODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDAREAEBPNODESTRYGETSURROUNDINGAREAPURENODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDAREAEBPNODESTRYGETSURROUNDINGAREAPURENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GRIDAREAEBPNODESTRYGETSURROUNDINGAREAPURENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}
	};
}
