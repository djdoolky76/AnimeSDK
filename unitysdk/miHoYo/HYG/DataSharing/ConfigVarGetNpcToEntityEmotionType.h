#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTOENTITYEMOTIONTYPE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBDC0260)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTOENTITYEMOTIONTYPE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBDBFE30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTOENTITYEMOTIONTYPE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBDBFF70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTOENTITYEMOTIONTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xBDC03F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTOENTITYEMOTIONTYPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBDC0250)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTOENTITYEMOTIONTYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBDBFE20)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNpcToEntityEmotionType_TypeDefinitionIndex = 10832;

	class ConfigVarGetNpcToEntityEmotionType : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcConfigId; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _entityConfigId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTOENTITYEMOTIONTYPE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTOENTITYEMOTIONTYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTOENTITYEMOTIONTYPE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTOENTITYEMOTIONTYPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTOENTITYEMOTIONTYPE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCTOENTITYEMOTIONTYPE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
