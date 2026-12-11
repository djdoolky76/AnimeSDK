#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARROTATEPOINTBYREFERENCEPOINTANDANGLE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC97DFA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARROTATEPOINTBYREFERENCEPOINTANDANGLE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC97E9B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARROTATEPOINTBYREFERENCEPOINTANDANGLE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC97E270)
#define MIHOYO_HYG_DATASHARING_CONFIGVARROTATEPOINTBYREFERENCEPOINTANDANGLE__CTOR_OFFSET UNITYSDK_OFFSET(0xC97EB40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARROTATEPOINTBYREFERENCEPOINTANDANGLE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC97E260)
#define MIHOYO_HYG_DATASHARING_CONFIGVARROTATEPOINTBYREFERENCEPOINTANDANGLE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC97E9A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarRotatePointByReferencePointAndAngle_TypeDefinitionIndex = 15060;

	class ConfigVarRotatePointByReferencePointAndAngle : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _position; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _reference; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _length; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _angle; // 0x40
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _scale; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARROTATEPOINTBYREFERENCEPOINTANDANGLE__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARROTATEPOINTBYREFERENCEPOINTANDANGLE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARROTATEPOINTBYREFERENCEPOINTANDANGLE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARROTATEPOINTBYREFERENCEPOINTANDANGLE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARROTATEPOINTBYREFERENCEPOINTANDANGLE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARROTATEPOINTBYREFERENCEPOINTANDANGLE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
