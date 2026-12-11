#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARSECTORCONTAINSPOINT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB47F9F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSECTORCONTAINSPOINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB47FCB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSECTORCONTAINSPOINT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB47FE60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSECTORCONTAINSPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xB47FE40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSECTORCONTAINSPOINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB4805D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARSECTORCONTAINSPOINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB47FE50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarSectorContainsPoint_TypeDefinitionIndex = 7502;

	class ConfigVarSectorContainsPoint : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _center; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _radius; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _point; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _forward; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _angle; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSECTORCONTAINSPOINT__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSECTORCONTAINSPOINT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSECTORCONTAINSPOINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSECTORCONTAINSPOINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSECTORCONTAINSPOINT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARSECTORCONTAINSPOINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
