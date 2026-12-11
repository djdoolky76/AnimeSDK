#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarGameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARUINTTOTAG_D2FE953D40327046_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC9083C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARUINTTOTAG_D2FE953D40327046_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC9084E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARUINTTOTAG_D2FE953D40327046_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC9081E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARUINTTOTAG_D2FE953D40327046__CTOR_OFFSET UNITYSDK_OFFSET(0xC908610)
#define MIHOYO_HYG_DATASHARING_CONFIGVARUINTTOTAG_D2FE953D40327046___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC9083B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARUINTTOTAG_D2FE953D40327046___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC908600)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarUintToTag_D2FE953D40327046_TypeDefinitionIndex = 14847;

	class ConfigVarUintToTag_D2FE953D40327046 : public ::miHoYo::HYG::DataSharing::ConfigVarGameplayTag
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _tagId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINTTOTAG_D2FE953D40327046__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINTTOTAG_D2FE953D40327046_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINTTOTAG_D2FE953D40327046___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINTTOTAG_D2FE953D40327046_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINTTOTAG_D2FE953D40327046_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINTTOTAG_D2FE953D40327046___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
