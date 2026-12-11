#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDDEFAULTLIEPOSEPURENODE_CLONE_OFFSET UNITYSDK_OFFSET(0xACB3100)
#define MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDDEFAULTLIEPOSEPURENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xACB31D0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDDEFAULTLIEPOSEPURENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xACB2D20)
#define MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDDEFAULTLIEPOSEPURENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xACB3000)
#define MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDDEFAULTLIEPOSEPURENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xACB2C60)
#define MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDDEFAULTLIEPOSEPURENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xACB2EE0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDDEFAULTLIEPOSEPURENODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xACB2B70)
#define MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDDEFAULTLIEPOSEPURENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xACB32E0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDDEFAULTLIEPOSEPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xACB32D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LieDownGetBedDefaultLiePosePureNode_TypeDefinitionIndex = 4839;

	class LieDownGetBedDefaultLiePosePureNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Int32>* autoGenResult; // 0x28
		::miHoYo::HYG::Scripting::InDataEntityPort* bed; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDDEFAULTLIEPOSEPURENODE__CTOR_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDDEFAULTLIEPOSEPURENODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDDEFAULTLIEPOSEPURENODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDDEFAULTLIEPOSEPURENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDDEFAULTLIEPOSEPURENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDDEFAULTLIEPOSEPURENODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDDEFAULTLIEPOSEPURENODE_CLONE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDDEFAULTLIEPOSEPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDDEFAULTLIEPOSEPURENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}
	};
}
