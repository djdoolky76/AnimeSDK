#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISPOSINCAPSULE2D_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA63EAD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISPOSINCAPSULE2D_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA63ED40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISPOSINCAPSULE2D_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA63EED0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISPOSINCAPSULE2D__CTOR_OFFSET UNITYSDK_OFFSET(0xA63ED30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISPOSINCAPSULE2D___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA63ED20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISPOSINCAPSULE2D___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA63EEC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsPosInCapsule2D_TypeDefinitionIndex = 25450;

	class ConfigVarIsPosInCapsule2D : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _input; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _point1; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _radius; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _point2; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISPOSINCAPSULE2D__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISPOSINCAPSULE2D_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISPOSINCAPSULE2D___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISPOSINCAPSULE2D_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISPOSINCAPSULE2D___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISPOSINCAPSULE2D_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
