#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CreatureCollisionAvoidancePolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/CreatureMapCellValidationPolicy.h"
#include "unitysdk/miHoYo/LayerMaskDefine.h"
#include "unitysdk/F8D355BD9DC788D1.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Span_1.h"

class AC21C7896C12C352;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripting { class NodeExecutionContext; }
namespace miHoYo::HYG::Scripting { template <typename T> class InDataPortWithField_1; }

#define MIHOYO_HYG_ENTITIES_INDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_CLONE_OFFSET UNITYSDK_OFFSET(0x897C910)
#define MIHOYO_HYG_ENTITIES_INDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0x897C7D0)
#define MIHOYO_HYG_ENTITIES_INDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_GETCOMBINEDVALUE_OFFSET UNITYSDK_OFFSET(0x897CA10)
#define MIHOYO_HYG_ENTITIES_INDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0x897C240)
#define MIHOYO_HYG_ENTITIES_INDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0x897C550)
#define MIHOYO_HYG_ENTITIES_INDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_GETPORTS_OFFSET UNITYSDK_OFFSET(0x897C480)
#define MIHOYO_HYG_ENTITIES_INDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x897C680)
#define MIHOYO_HYG_ENTITIES_INDATACREATUREOBSTACLEAVOIDANCESETTINGPORT__CTOR_OFFSET UNITYSDK_OFFSET(0x897C900)
#define MIHOYO_HYG_ENTITIES_INDATACREATUREOBSTACLEAVOIDANCESETTINGPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x897C670)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InDataCreatureObstacleAvoidanceSettingPort_TypeDefinitionIndex = 19938;

	class InDataCreatureObstacleAvoidanceSettingPort
	{
	public:
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::CreatureCollisionAvoidancePolicy>* inDataCollisionAvoidancePolicy; // 0x38
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::LayerMaskDefine>* inDataLayersToAvoid; // 0x40
		::miHoYo::HYG::Scripting::InDataPortWithField_1<::miHoYo::HYG::Entities::CreatureMapCellValidationPolicy>* inDataMapCellValidationPolicy; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INDATACREATUREOBSTACLEAVOIDANCESETTINGPORT__CTOR_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INDATACREATUREOBSTACLEAVOIDANCESETTINGPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_CLONE_OFFSET))(this);
		}

		::F8D355BD9DC788D1 GetCombinedValue(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C)
		{
			return ((::F8D355BD9DC788D1(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_GETCOMBINEDVALUE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
