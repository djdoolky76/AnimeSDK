#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/Entities/IdentityType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCIDENTITYTYPEEQUALS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xACC54D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCIDENTITYTYPEEQUALS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xACC55F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCIDENTITYTYPEEQUALS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xACC5760)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCIDENTITYTYPEEQUALS__CTOR_OFFSET UNITYSDK_OFFSET(0xACC5740)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCIDENTITYTYPEEQUALS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xACC5750)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNPCIDENTITYTYPEEQUALS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xACC5730)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsNpcIdentityTypeEquals_TypeDefinitionIndex = 4867;

	class ConfigVarIsNpcIdentityTypeEquals : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _guid; // 0x20
		::miHoYo::HYG::Entities::IdentityType _type; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCIDENTITYTYPEEQUALS__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCIDENTITYTYPEEQUALS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCIDENTITYTYPEEQUALS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCIDENTITYTYPEEQUALS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCIDENTITYTYPEEQUALS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNPCIDENTITYTYPEEQUALS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
