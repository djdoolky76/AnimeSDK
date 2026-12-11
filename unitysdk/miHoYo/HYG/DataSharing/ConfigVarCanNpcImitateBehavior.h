#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCIMITATEBEHAVIOR_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA99B910)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCIMITATEBEHAVIOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA99BA40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCIMITATEBEHAVIOR_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA99BB80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCIMITATEBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA99BB70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCIMITATEBEHAVIOR___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA99B900)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCIMITATEBEHAVIOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA99BA30)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCanNpcImitateBehavior_TypeDefinitionIndex = 391;

	class ConfigVarCanNpcImitateBehavior : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _configId; // 0x20
		::System::UInt32 _behaviorId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCIMITATEBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCIMITATEBEHAVIOR___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCIMITATEBEHAVIOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCIMITATEBEHAVIOR_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCIMITATEBEHAVIOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANNPCIMITATEBEHAVIOR_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
