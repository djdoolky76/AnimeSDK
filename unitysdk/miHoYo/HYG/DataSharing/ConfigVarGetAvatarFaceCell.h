#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector2Int.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAVATARFACECELL_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAB44FD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAVATARFACECELL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB452F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAVATARFACECELL_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAB45110)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAVATARFACECELL__CTOR_OFFSET UNITYSDK_OFFSET(0xAB450F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAVATARFACECELL___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAB45100)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAVATARFACECELL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB452E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetAvatarFaceCell_TypeDefinitionIndex = 4224;

	class ConfigVarGetAvatarFaceCell : public ::miHoYo::HYG::DataSharing::ConfigVarVector2Int
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _targetGUID; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAVATARFACECELL__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAVATARFACECELL_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAVATARFACECELL___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAVATARFACECELL_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAVATARFACECELL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAVATARFACECELL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
