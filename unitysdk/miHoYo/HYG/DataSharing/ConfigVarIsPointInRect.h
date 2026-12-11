#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISPOINTINRECT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8E30400)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISPOINTINRECT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E30270)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISPOINTINRECT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8E30750)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISPOINTINRECT__CTOR_OFFSET UNITYSDK_OFFSET(0x8E306D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISPOINTINRECT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8E306C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISPOINTINRECT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E30990)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsPointInRect_TypeDefinitionIndex = 21492;

	class ConfigVarIsPointInRect : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* anchorLeftBottom; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* point; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* height; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* center; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* width; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISPOINTINRECT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISPOINTINRECT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISPOINTINRECT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISPOINTINRECT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISPOINTINRECT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISPOINTINRECT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
