#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICOR_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC576F70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICOR_GET_SUBVAR_OFFSET UNITYSDK_OFFSET(0xC577110)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC576E50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICOR_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC577120)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC5773C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICOR___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC577100)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC576E40)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedLogicOr_TypeDefinitionIndex = 13220;

	class ConfigVarFixedLogicOr : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar* _lastAcc; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*>* _operands; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICOR__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICOR_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICOR___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::IConfigVar* get_SubVar()
		{
			return ((::miHoYo::HYG::DataSharing::IConfigVar*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICOR_GET_SUBVAR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICOR_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
