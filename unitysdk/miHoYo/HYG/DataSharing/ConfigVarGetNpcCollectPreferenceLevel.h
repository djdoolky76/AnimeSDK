#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"
#include "unitysdk/miHoYo/HYG/AIQueryAbility.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOLLECTPREFERENCELEVEL_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBADCED0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOLLECTPREFERENCELEVEL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBADD000)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOLLECTPREFERENCELEVEL_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBADD150)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOLLECTPREFERENCELEVEL__CTOR_OFFSET UNITYSDK_OFFSET(0xBADD320)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOLLECTPREFERENCELEVEL___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBADD140)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOLLECTPREFERENCELEVEL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBADCFF0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNpcCollectPreferenceLevel_TypeDefinitionIndex = 9871;

	class ConfigVarGetNpcCollectPreferenceLevel : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcConfigId; // 0x20
		::miHoYo::HYG::AIQueryAbility _type; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOLLECTPREFERENCELEVEL__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOLLECTPREFERENCELEVEL_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOLLECTPREFERENCELEVEL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOLLECTPREFERENCELEVEL___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOLLECTPREFERENCELEVEL_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCCOLLECTPREFERENCELEVEL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
