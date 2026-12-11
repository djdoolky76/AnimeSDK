#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class NpcClothGelianShopParames; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITIES_UIMAKENPCCLOTHGELIANSHOPPARAMESPURENODE_CLONE_OFFSET UNITYSDK_OFFSET(0xB6DBBD0)
#define MIHOYO_HYG_ENTITIES_UIMAKENPCCLOTHGELIANSHOPPARAMESPURENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xB6DB400)
#define MIHOYO_HYG_ENTITIES_UIMAKENPCCLOTHGELIANSHOPPARAMESPURENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xB6DB530)
#define MIHOYO_HYG_ENTITIES_UIMAKENPCCLOTHGELIANSHOPPARAMESPURENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xB6DB810)
#define MIHOYO_HYG_ENTITIES_UIMAKENPCCLOTHGELIANSHOPPARAMESPURENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xB6DB320)
#define MIHOYO_HYG_ENTITIES_UIMAKENPCCLOTHGELIANSHOPPARAMESPURENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB6DBA80)
#define MIHOYO_HYG_ENTITIES_UIMAKENPCCLOTHGELIANSHOPPARAMESPURENODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xB6DB950)
#define MIHOYO_HYG_ENTITIES_UIMAKENPCCLOTHGELIANSHOPPARAMESPURENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB6DB800)
#define MIHOYO_HYG_ENTITIES_UIMAKENPCCLOTHGELIANSHOPPARAMESPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB6DB7F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int UIMakeNpcClothGelianShopParamesPureNode_TypeDefinitionIndex = 8408;

	class UIMakeNpcClothGelianShopParamesPureNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::UInt32>* level; // 0x28
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::NpcClothGelianShopParames*>* autoGenResult; // 0x30
		::miHoYo::HYG::Scripting::InDataEntityPort* cameraTarget; // 0x38
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::UInt32>* shopId; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIMAKENPCCLOTHGELIANSHOPPARAMESPURENODE__CTOR_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIMAKENPCCLOTHGELIANSHOPPARAMESPURENODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIMAKENPCCLOTHGELIANSHOPPARAMESPURENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIMAKENPCCLOTHGELIANSHOPPARAMESPURENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIMAKENPCCLOTHGELIANSHOPPARAMESPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIMAKENPCCLOTHGELIANSHOPPARAMESPURENODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIMAKENPCCLOTHGELIANSHOPPARAMESPURENODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIMAKENPCCLOTHGELIANSHOPPARAMESPURENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_UIMAKENPCCLOTHGELIANSHOPPARAMESPURENODE_CLONE_OFFSET))(this);
		}
	};
}
