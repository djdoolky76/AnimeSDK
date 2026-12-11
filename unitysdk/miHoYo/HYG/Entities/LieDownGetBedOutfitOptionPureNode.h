#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BedSlot/BedOutfitOption.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDOUTFITOPTIONPURENODE_CLONE_OFFSET UNITYSDK_OFFSET(0xA302F60)
#define MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDOUTFITOPTIONPURENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA302E50)
#define MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDOUTFITOPTIONPURENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA302AB0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDOUTFITOPTIONPURENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA302D90)
#define MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDOUTFITOPTIONPURENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA3029B0)
#define MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDOUTFITOPTIONPURENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA302C70)
#define MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDOUTFITOPTIONPURENODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xA302880)
#define MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDOUTFITOPTIONPURENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA302870)
#define MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDOUTFITOPTIONPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA302F50)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LieDownGetBedOutfitOptionPureNode_TypeDefinitionIndex = 24548;

	class LieDownGetBedOutfitOptionPureNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataEntityPort* bed; // 0x28
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::BedSlot::BedOutfitOption>* autoGenResult; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDOUTFITOPTIONPURENODE__CTOR_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDOUTFITOPTIONPURENODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDOUTFITOPTIONPURENODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDOUTFITOPTIONPURENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDOUTFITOPTIONPURENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDOUTFITOPTIONPURENODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDOUTFITOPTIONPURENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDOUTFITOPTIONPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIEDOWNGETBEDOUTFITOPTIONPURENODE_CLONE_OFFSET))(this);
		}
	};
}
