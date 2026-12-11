#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/Performance/OpenUI_NpcClothBag_NpcClothTogShowType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCCLOTHTOGSHOWTYPE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB6570D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCCLOTHTOGSHOWTYPE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB656FA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCCLOTHTOGSHOWTYPE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB657210)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCCLOTHTOGSHOWTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xB6570C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCCLOTHTOGSHOWTYPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB657170)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCCLOTHTOGSHOWTYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB656F90)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckNpcClothTogShowType_TypeDefinitionIndex = 8339;

	class ConfigVarCheckNpcClothTogShowType : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::Performance::OpenUI_NpcClothBag_NpcClothTogShowType _showType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCCLOTHTOGSHOWTYPE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCCLOTHTOGSHOWTYPE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCCLOTHTOGSHOWTYPE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCCLOTHTOGSHOWTYPE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCCLOTHTOGSHOWTYPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCCLOTHTOGSHOWTYPE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
