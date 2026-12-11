#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTVECTOR2TOVECTOR3_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBBE1530)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTVECTOR2TOVECTOR3_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBE1660)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTVECTOR2TOVECTOR3_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBBE1780)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTVECTOR2TOVECTOR3__CTOR_OFFSET UNITYSDK_OFFSET(0xBBE19B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTVECTOR2TOVECTOR3___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBBE1520)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTVECTOR2TOVECTOR3___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBE1650)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarConvertVector2ToVector3_TypeDefinitionIndex = 10294;

	class ConfigVarConvertVector2ToVector3 : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector2>* inputVar; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTVECTOR2TOVECTOR3__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTVECTOR2TOVECTOR3___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTVECTOR2TOVECTOR3_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTVECTOR2TOVECTOR3___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTVECTOR2TOVECTOR3_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONVERTVECTOR2TOVECTOR3_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
