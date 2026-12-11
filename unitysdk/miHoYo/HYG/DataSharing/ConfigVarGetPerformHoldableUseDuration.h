#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMHOLDABLEUSEDURATION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9ACE5C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMHOLDABLEUSEDURATION_GETDURATION_OFFSET UNITYSDK_OFFSET(0x9ACE8B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMHOLDABLEUSEDURATION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9ACE770)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMHOLDABLEUSEDURATION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9ACFB20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMHOLDABLEUSEDURATION__CTOR_OFFSET UNITYSDK_OFFSET(0x9ACFE30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMHOLDABLEUSEDURATION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9ACE750)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMHOLDABLEUSEDURATION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9ACE760)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetPerformHoldableUseDuration_TypeDefinitionIndex = 2313;

	class ConfigVarGetPerformHoldableUseDuration : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* useType; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* toolConfigId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMHOLDABLEUSEDURATION__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMHOLDABLEUSEDURATION_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMHOLDABLEUSEDURATION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMHOLDABLEUSEDURATION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		static ::System::Single GetDuration(::System::String* F55B837F2A8BC1E6, ::System::UInt32 B95476AAF9C0238B)
		{
			return ((::System::Single(*)(::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMHOLDABLEUSEDURATION_GETDURATION_OFFSET))(F55B837F2A8BC1E6, B95476AAF9C0238B);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMHOLDABLEUSEDURATION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPERFORMHOLDABLEUSEDURATION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
