#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCETOCLOSESTEDGE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8B56130)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCETOCLOSESTEDGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B56260)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCETOCLOSESTEDGE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8B563A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCETOCLOSESTEDGE__CTOR_OFFSET UNITYSDK_OFFSET(0x8B56250)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCETOCLOSESTEDGE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8B56380)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCETOCLOSESTEDGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B56390)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetDistanceToClosestEdge_TypeDefinitionIndex = 20551;

	class ConfigVarGetDistanceToClosestEdge : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _position; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCETOCLOSESTEDGE__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCETOCLOSESTEDGE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCETOCLOSESTEDGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCETOCLOSESTEDGE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCETOCLOSESTEDGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDISTANCETOCLOSESTEDGE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
