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
namespace miHoYo::HYG::Scripting { template <typename T> class OutDataPort_1; }

#define MIHOYO_HYG_ENTITIES_OUTDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_CLONE_OFFSET UNITYSDK_OFFSET(0xA85D2B0)
#define MIHOYO_HYG_ENTITIES_OUTDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_COPYPORTS_OFFSET UNITYSDK_OFFSET(0xA85D4F0)
#define MIHOYO_HYG_ENTITIES_OUTDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_GETPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xA85CCF0)
#define MIHOYO_HYG_ENTITIES_OUTDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_GETPORTS_1_OFFSET UNITYSDK_OFFSET(0xA85D3D0)
#define MIHOYO_HYG_ENTITIES_OUTDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_GETPORTS_OFFSET UNITYSDK_OFFSET(0xA85D1E0)
#define MIHOYO_HYG_ENTITIES_OUTDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA85CF30)
#define MIHOYO_HYG_ENTITIES_OUTDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_SETVALUESPLITTED_OFFSET UNITYSDK_OFFSET(0xA85D090)
#define MIHOYO_HYG_ENTITIES_OUTDATACREATUREOBSTACLEAVOIDANCESETTINGPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xA85D080)
#define MIHOYO_HYG_ENTITIES_OUTDATACREATUREOBSTACLEAVOIDANCESETTINGPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA85D640)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int OutDataCreatureObstacleAvoidanceSettingPort_TypeDefinitionIndex = 3285;

	class OutDataCreatureObstacleAvoidanceSettingPort
	{
	public:
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::CreatureCollisionAvoidancePolicy>* outDataCollisionAvoidancePolicy; // 0x38
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::LayerMaskDefine>* outDataLayersToAvoid; // 0x40
		::miHoYo::HYG::Scripting::OutDataPort_1<::miHoYo::HYG::Entities::CreatureMapCellValidationPolicy>* outDataMapCellValidationPolicy; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATACREATUREOBSTACLEAVOIDANCESETTINGPORT__CTOR_OFFSET))(this);
		}

		::System::Int32 GetPortCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_GETPORTCOUNT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void SetValueSplitted(::miHoYo::HYG::Scripting::NodeExecutionContext* EFF8DE3240CAF48C, ::F8D355BD9DC788D1 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Scripting::NodeExecutionContext*, ::F8D355BD9DC788D1))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_SETVALUESPLITTED_OFFSET))(this, EFF8DE3240CAF48C, E195662459BB85EA);
		}

		::System::Void GetPorts(::System::Collections::Generic::List_1<::AC21C7896C12C352*>* AD9081CEA015AF42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::AC21C7896C12C352*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_GETPORTS_OFFSET))(this, AD9081CEA015AF42);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_CLONE_OFFSET))(this);
		}

		::System::Int32 GetPorts_1(::System::Span_1<::System::UInt32> BA51FE6B5520EDA9, ::System::Int32 BD97C0C885FFF891)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Span_1<::System::UInt32>, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_GETPORTS_1_OFFSET))(this, BA51FE6B5520EDA9, BD97C0C885FFF891);
		}

		::System::Void CopyPorts(::System::Object* ECE6D5F0B189DD1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATACREATUREOBSTACLEAVOIDANCESETTINGPORT_COPYPORTS_OFFSET))(this, ECE6D5F0B189DD1A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_OUTDATACREATUREOBSTACLEAVOIDANCESETTINGPORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
