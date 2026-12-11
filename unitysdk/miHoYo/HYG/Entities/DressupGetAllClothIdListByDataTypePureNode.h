#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DressUpRecordCollectionType.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class InDataEntityPort; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITIES_DRESSUPGETALLCLOTHIDLISTBYDATATYPEPURENODE_CLONE_OFFSET UNITYSDK_OFFSET(0xA88B4C0)
#define MIHOYO_HYG_ENTITIES_DRESSUPGETALLCLOTHIDLISTBYDATATYPEPURENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA88B380)
#define MIHOYO_HYG_ENTITIES_DRESSUPGETALLCLOTHIDLISTBYDATATYPEPURENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA88B000)
#define MIHOYO_HYG_ENTITIES_DRESSUPGETALLCLOTHIDLISTBYDATATYPEPURENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA88B720)
#define MIHOYO_HYG_ENTITIES_DRESSUPGETALLCLOTHIDLISTBYDATATYPEPURENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA88AEE0)
#define MIHOYO_HYG_ENTITIES_DRESSUPGETALLCLOTHIDLISTBYDATATYPEPURENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA88B5D0)
#define MIHOYO_HYG_ENTITIES_DRESSUPGETALLCLOTHIDLISTBYDATATYPEPURENODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0xA88B240)
#define MIHOYO_HYG_ENTITIES_DRESSUPGETALLCLOTHIDLISTBYDATATYPEPURENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA88B5C0)
#define MIHOYO_HYG_ENTITIES_DRESSUPGETALLCLOTHIDLISTBYDATATYPEPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA88B710)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int DressupGetAllClothIdListByDataTypePureNode_TypeDefinitionIndex = 3366;

	class DressupGetAllClothIdListByDataTypePureNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::System::Collections::Generic::List_1<::System::UInt32>*>* autoGenResult; // 0x28
		::miHoYo::HYG::Scripting::InDataEntityPort* entity; // 0x30
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::DressUpRecordCollectionType>* dataType; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DRESSUPGETALLCLOTHIDLISTBYDATATYPEPURENODE__CTOR_OFFSET))(this);
		}

		::System::Int32 GetPorts(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DRESSUPGETALLCLOTHIDLISTBYDATATYPEPURENODE_GETPORTS_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DRESSUPGETALLCLOTHIDLISTBYDATATYPEPURENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DRESSUPGETALLCLOTHIDLISTBYDATATYPEPURENODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DRESSUPGETALLCLOTHIDLISTBYDATATYPEPURENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DRESSUPGETALLCLOTHIDLISTBYDATATYPEPURENODE_CLONE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DRESSUPGETALLCLOTHIDLISTBYDATATYPEPURENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DRESSUPGETALLCLOTHIDLISTBYDATATYPEPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void GetPorts_1(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DRESSUPGETALLCLOTHIDLISTBYDATATYPEPURENODE_GETPORTS_1_OFFSET))(this, AD9081CEA015AF42);
		}
	};
}
