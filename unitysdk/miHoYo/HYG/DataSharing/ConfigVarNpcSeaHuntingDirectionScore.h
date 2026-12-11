#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarNpcSeaHuntingDirectionScore_DirectionSnapshot.h"

namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { template <typename T> class QueryContext_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { class ConfigVarNpcSeaHuntingDirectionScore_SnapshotCache; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE_CALCULATEBONUS_OFFSET UNITYSDK_OFFSET(0xC1EA1B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC1EA540)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE_FINDDIRECTION_OFFSET UNITYSDK_OFFSET(0xC1EA9C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC1EA880)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE_ISFINITE_1_OFFSET UNITYSDK_OFFSET(0xC1EB4E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE_ISFINITE_OFFSET UNITYSDK_OFFSET(0xC1E9F10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC1E9A20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE__CTOR_OFFSET UNITYSDK_OFFSET(0xC1EA6D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC1EA530)
#define MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC1EA870)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarNpcSeaHuntingDirectionScore_TypeDefinitionIndex = 11912;

	class ConfigVarNpcSeaHuntingDirectionScore : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::ConfigVarNpcSeaHuntingDirectionScore_SnapshotCache* _snapshots; // 0x20
		::System::Func_3<::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>*, ::System::Single, ::System::Object*>* _resolver; // 0x28
		::System::Collections::Generic::List_1<::System::UInt64>* _nearby; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* maxBonus; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* searchRadius; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Boolean IsFinite(::System::Single E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE_ISFINITE_OFFSET))(E195662459BB85EA);
		}

		::miHoYo::HYG::DataSharing::ConfigVarNpcSeaHuntingDirectionScore_DirectionSnapshot FindDirection(::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>* B8F6AA2B7F58BE14, ::System::Single AD4685B9D31C01D3)
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarNpcSeaHuntingDirectionScore_DirectionSnapshot(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::UnityEngine::Vector3>*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE_FINDDIRECTION_OFFSET))(this, B8F6AA2B7F58BE14, AD4685B9D31C01D3);
		}

		static ::System::Single CalculateBonus(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single A486CE74BF40A793)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE_CALCULATEBONUS_OFFSET))(A1E9FC52BB90CAF8, EB43923D60F530A4, F9EF1CDB5AE4F0DF, A486CE74BF40A793);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE_CLEARRECURSIVE_OFFSET))(this);
		}

		static ::System::Boolean IsFinite_1(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARNPCSEAHUNTINGDIRECTIONSCORE_ISFINITE_1_OFFSET))(E195662459BB85EA);
		}
	};
}
