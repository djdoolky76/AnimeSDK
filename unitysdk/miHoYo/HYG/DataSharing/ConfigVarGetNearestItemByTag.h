#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTITEMBYTAG_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA0AC0B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTITEMBYTAG_GETNEARESTITEMBYRADIUS_OFFSET UNITYSDK_OFFSET(0xA0AC550)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTITEMBYTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0ACAE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTITEMBYTAG_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA0AC1D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTITEMBYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xA0ACC20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTITEMBYTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA0AC0A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTITEMBYTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0ACAD0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNearestItemByTag_TypeDefinitionIndex = 2618;

	class ConfigVarGetNearestItemByTag : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* center; // 0x20
		::System::Int32 range; // 0x28
		::miHoYo::HYG::GameplayTags::GameplayTag tag; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTITEMBYTAG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTITEMBYTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTITEMBYTAG_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTITEMBYTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTITEMBYTAG_CLEARRECURSIVE_OFFSET))(this);
		}

		static ::System::Boolean GetNearestItemByRadius(::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 AF78CCBDE604A425, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::UInt64& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::Single, ::UnityEngine::Vector3, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::UInt64&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTITEMBYTAG_GETNEARESTITEMBYRADIUS_OFFSET))(AD4685B9D31C01D3, AF78CCBDE604A425, AF861BD530DB4C30, EA4F97DD668BF1E6);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNEARESTITEMBYTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
