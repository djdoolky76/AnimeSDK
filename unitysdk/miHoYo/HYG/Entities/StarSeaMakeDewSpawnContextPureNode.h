#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DewSpawnLocationType.h"
#include "unitysdk/miHoYo/HYG/Scripting/PureFunctionNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class PuzzleSpawnContext; }
namespace miHoYo::HYG::Scripting { class InDataVector2IntPort; }
namespace miHoYo::HYG::Scripting { class InDataVector3Port; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITIES_STARSEAMAKEDEWSPAWNCONTEXTPURENODE_CLONE_OFFSET UNITYSDK_OFFSET(0x9838FF0)
#define MIHOYO_HYG_ENTITIES_STARSEAMAKEDEWSPAWNCONTEXTPURENODE_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x98390F0)
#define MIHOYO_HYG_ENTITIES_STARSEAMAKEDEWSPAWNCONTEXTPURENODE_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x9839690)
#define MIHOYO_HYG_ENTITIES_STARSEAMAKEDEWSPAWNCONTEXTPURENODE_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x9839A50)
#define MIHOYO_HYG_ENTITIES_STARSEAMAKEDEWSPAWNCONTEXTPURENODE_GETPORTS_OFFSET UNITYSDK_OFFSET(0x9839590)
#define MIHOYO_HYG_ENTITIES_STARSEAMAKEDEWSPAWNCONTEXTPURENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9839280)
#define MIHOYO_HYG_ENTITIES_STARSEAMAKEDEWSPAWNCONTEXTPURENODE_ONEVALUATED_OFFSET UNITYSDK_OFFSET(0x9839410)
#define MIHOYO_HYG_ENTITIES_STARSEAMAKEDEWSPAWNCONTEXTPURENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x9839A40)
#define MIHOYO_HYG_ENTITIES_STARSEAMAKEDEWSPAWNCONTEXTPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9839BC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int StarSeaMakeDewSpawnContextPureNode_TypeDefinitionIndex = 21775;

	class StarSeaMakeDewSpawnContextPureNode : public ::miHoYo::HYG::Scripting::PureFunctionNode
	{
	public:
		::miHoYo::HYG::Scripting::InDataVector2IntPort* planeSpawnCell; // 0x28
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::PuzzleSpawnContext*>* autoGenResult; // 0x30
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::UInt32>* planeId; // 0x38
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::DewSpawnLocationType>* locationType; // 0x40
		::miHoYo::HYG::Scripting::InDataVector3Port* worldSpawnPosition; // 0x48
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::System::UInt64>* planeEntityGuid; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEAMAKEDEWSPAWNCONTEXTPURENODE__CTOR_OFFSET))(this);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEAMAKEDEWSPAWNCONTEXTPURENODE_CLONE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEAMAKEDEWSPAWNCONTEXTPURENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEAMAKEDEWSPAWNCONTEXTPURENODE_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void OnEvaluated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEAMAKEDEWSPAWNCONTEXTPURENODE_ONEVALUATED_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEAMAKEDEWSPAWNCONTEXTPURENODE_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEAMAKEDEWSPAWNCONTEXTPURENODE_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEAMAKEDEWSPAWNCONTEXTPURENODE_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STARSEAMAKEDEWSPAWNCONTEXTPURENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
