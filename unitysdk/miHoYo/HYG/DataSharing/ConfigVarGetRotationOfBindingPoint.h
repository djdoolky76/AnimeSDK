#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/miHoYo/HYG/CommonBindingPointTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETROTATIONOFBINDINGPOINT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9ADEEB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETROTATIONOFBINDINGPOINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9ADEFD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETROTATIONOFBINDINGPOINT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9ADF120)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETROTATIONOFBINDINGPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x9ADF110)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETROTATIONOFBINDINGPOINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9ADF320)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETROTATIONOFBINDINGPOINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9ADF330)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetRotationOfBindingPoint_TypeDefinitionIndex = 2362;

	class ConfigVarGetRotationOfBindingPoint : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _entityGuid; // 0x28
		::miHoYo::HYG::CommonBindingPointTag _tag; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETROTATIONOFBINDINGPOINT__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETROTATIONOFBINDINGPOINT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETROTATIONOFBINDINGPOINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETROTATIONOFBINDINGPOINT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETROTATIONOFBINDINGPOINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETROTATIONOFBINDINGPOINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
