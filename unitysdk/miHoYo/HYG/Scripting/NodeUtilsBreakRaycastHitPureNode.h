#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class OutDataVector3Port; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPort_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_SCRIPTING_NODEUTILSBREAKRAYCASTHITPURENODE_CLONE_OFFSET UNITYSDK_OFFSET(0xBEABC50)
#define MIHOYO_HYG_SCRIPTING_NODEUTILSBREAKRAYCASTHITPURENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xBEABD20)
#define MIHOYO_HYG_SCRIPTING_NODEUTILSBREAKRAYCASTHITPURENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xBEABFA0)
#define MIHOYO_HYG_SCRIPTING_NODEUTILSBREAKRAYCASTHITPURENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xBEAC260)
#define MIHOYO_HYG_SCRIPTING_NODEUTILSBREAKRAYCASTHITPURENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xBEAB9A0)
#define MIHOYO_HYG_SCRIPTING_NODEUTILSBREAKRAYCASTHITPURENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBEABE50)
#define MIHOYO_HYG_SCRIPTING_NODEUTILSBREAKRAYCASTHITPURENODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xBEABAE0)
#define MIHOYO_HYG_SCRIPTING_NODEUTILSBREAKRAYCASTHITPURENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBEAC340)
#define MIHOYO_HYG_SCRIPTING_NODEUTILSBREAKRAYCASTHITPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBEAC350)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int NodeUtilsBreakRaycastHitPureNode_TypeDefinitionIndex = 11051;

	class NodeUtilsBreakRaycastHitPureNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPort_1<::UnityEngine::RaycastHit>* hit; // 0x28
		::miHoYo::HYG::Scripting::OutDataVector3Port* normal; // 0x30
		::miHoYo::HYG::Scripting::OutDataVector3Port* point; // 0x38
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Single>* distance; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEUTILSBREAKRAYCASTHITPURENODE__CTOR_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEUTILSBREAKRAYCASTHITPURENODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEUTILSBREAKRAYCASTHITPURENODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEUTILSBREAKRAYCASTHITPURENODE_CLONE_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEUTILSBREAKRAYCASTHITPURENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEUTILSBREAKRAYCASTHITPURENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEUTILSBREAKRAYCASTHITPURENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEUTILSBREAKRAYCASTHITPURENODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_NODEUTILSBREAKRAYCASTHITPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
