#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCANDIGATRAPON_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA6AF370)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANDIGATRAPON_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6AF580)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANDIGATRAPON_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA6AEF60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANDIGATRAPON__CTOR_OFFSET UNITYSDK_OFFSET(0xA6AEF50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANDIGATRAPON___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA6AF560)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANDIGATRAPON___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6AF570)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCanDigATrapOn_TypeDefinitionIndex = 25662;

	class ConfigVarCanDigATrapOn : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _planeId; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _planeEntityGuid; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _position; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANDIGATRAPON__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANDIGATRAPON_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANDIGATRAPON_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANDIGATRAPON___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANDIGATRAPON___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANDIGATRAPON_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
