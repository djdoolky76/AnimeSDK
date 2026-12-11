#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARROTATEVECTOR_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA88CDD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARROTATEVECTOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA88CC60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARROTATEVECTOR_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA88C7F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARROTATEVECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA88CDC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARROTATEVECTOR___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA88CFC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARROTATEVECTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA88CC50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarRotateVector_TypeDefinitionIndex = 3377;

	class ConfigVarRotateVector : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _angleInDegree; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _axis; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _toRotate; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARROTATEVECTOR__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARROTATEVECTOR_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARROTATEVECTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARROTATEVECTOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARROTATEVECTOR_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARROTATEVECTOR___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
