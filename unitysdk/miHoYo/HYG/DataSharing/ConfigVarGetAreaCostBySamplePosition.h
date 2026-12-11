#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAREACOSTBYSAMPLEPOSITION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9D44920)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAREACOSTBYSAMPLEPOSITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D44390)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAREACOSTBYSAMPLEPOSITION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9D444F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAREACOSTBYSAMPLEPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x9D44B10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAREACOSTBYSAMPLEPOSITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9D44910)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAREACOSTBYSAMPLEPOSITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D44380)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetAreaCostBySamplePosition_TypeDefinitionIndex = 22871;

	class ConfigVarGetAreaCostBySamplePosition : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _fallBack; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _position; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _maxDistance; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAREACOSTBYSAMPLEPOSITION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAREACOSTBYSAMPLEPOSITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAREACOSTBYSAMPLEPOSITION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAREACOSTBYSAMPLEPOSITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAREACOSTBYSAMPLEPOSITION_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAREACOSTBYSAMPLEPOSITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
