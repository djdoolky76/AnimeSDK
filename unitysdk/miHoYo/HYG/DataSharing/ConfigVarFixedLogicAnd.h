#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICAND_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCBD4B20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICAND_GET_OPERANDS_OFFSET UNITYSDK_OFFSET(0xCBD46A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICAND_GET_SUBVAR_OFFSET UNITYSDK_OFFSET(0xCBD46B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICAND_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBD46C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICAND_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCBD47E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICAND__CTOR_OFFSET UNITYSDK_OFFSET(0xCBD4A80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICAND___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCBD4B10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICAND___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBD4CB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFixedLogicAnd_TypeDefinitionIndex = 15619;

	class ConfigVarFixedLogicAnd : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*>* _operands; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar* _lastAcc; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICAND__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*>* get_Operands()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICAND_GET_OPERANDS_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::IConfigVar* get_SubVar()
		{
			return ((::miHoYo::HYG::DataSharing::IConfigVar*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICAND_GET_SUBVAR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICAND_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICAND_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICAND___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICAND_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFIXEDLOGICAND___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
