#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE_BUILDCANDLEGUIDS_OFFSET UNITYSDK_OFFSET(0xD0CBD80)
#define MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE_GETCONFIGVARCONTEXTORNULL_OFFSET UNITYSDK_OFFSET(0xD0CC090)
#define MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE_GETPOSITIVEFLOATORFALLBACK_OFFSET UNITYSDK_OFFSET(0xD0CBB60)
#define MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE_GETTHRESHOLDFLOATORFALLBACK_OFFSET UNITYSDK_OFFSET(0xD0CBC70)
#define MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD0CC3C0)
#define MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE_INVOKE_OFFSET UNITYSDK_OFFSET(0xD0CB5E0)
#define MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE_TRYGETFLOATVALUE_OFFSET UNITYSDK_OFFSET(0xD0CC220)
#define MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD0CC160)
#define MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD0CC150)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int EnterBirthdayBlowMode_TypeDefinitionIndex = 17219;

	class EnterBirthdayBlowMode : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* holdFullSeconds; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* blowSpeedPerSec; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* blowRmsThreshold; // 0x30
		::System::Collections::Generic::List_1<::System::UInt64>* candleEditorGuidList; // 0x38
		::miHoYo::HYG::Localization::TextMapContent* tipText; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::miHoYo::HYG::DataSharing::ConfigVarContext* GetConfigVarContextOrNull()
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE_GETCONFIGVARCONTEXTORNULL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Single GetThresholdFloatOrFallback(::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* E2593FEB8E36175D, ::System::Single B3833554704017BC)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE_GETTHRESHOLDFLOATORFALLBACK_OFFSET))(this, E2593FEB8E36175D, B3833554704017BC);
		}

		::System::Boolean TryGetFloatValue(::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* E2593FEB8E36175D, ::System::Single& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE_TRYGETFLOATVALUE_OFFSET))(this, E2593FEB8E36175D, E195662459BB85EA);
		}

		::System::Single GetPositiveFloatOrFallback(::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* E2593FEB8E36175D, ::System::Single B3833554704017BC)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE_GETPOSITIVEFLOATORFALLBACK_OFFSET))(this, E2593FEB8E36175D, B3833554704017BC);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Collections::Generic::List_1<::System::UInt64>* BuildCandleGuids(::System::Collections::Generic::List_1<::System::UInt64>* AB20FD0EE698BA3B)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ENTERBIRTHDAYBLOWMODE_BUILDCANDLEGUIDS_OFFSET))(AB20FD0EE698BA3B);
		}
	};
}
