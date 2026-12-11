#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { class ConfigVarFixedBoolArray; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARLOGICAND_BUILDINTERNAL_OFFSET UNITYSDK_OFFSET(0xC7A8BA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLOGICAND_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC7A8870)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLOGICAND_GET_SUBVAR_OFFSET UNITYSDK_OFFSET(0xC7A9200)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLOGICAND_GET__FIXEDARRAY_OFFSET UNITYSDK_OFFSET(0xC7A91B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLOGICAND_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC7A8990)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLOGICAND_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC7A8C80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLOGICAND__CTOR_OFFSET UNITYSDK_OFFSET(0xC7A9210)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLOGICAND___IFIXBASEPROXY_BUILDINTERNAL_OFFSET UNITYSDK_OFFSET(0xC7A8AC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLOGICAND___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC7A91F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLOGICAND___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC7A8AB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarLogicAnd_TypeDefinitionIndex = 14265;

	class ConfigVarLogicAnd : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar* _lastAcc; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::Boolean>*>* _operands; // 0x28
		::System::Boolean _isFixedArray; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLOGICAND__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLOGICAND_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLOGICAND_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLOGICAND___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_BuildInternal(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLOGICAND___IFIXBASEPROXY_BUILDINTERNAL_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLOGICAND_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLOGICAND___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::IConfigVar* get_SubVar()
		{
			return ((::miHoYo::HYG::DataSharing::IConfigVar*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLOGICAND_GET_SUBVAR_OFFSET))(this);
		}

		::System::Void BuildInternal(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLOGICAND_BUILDINTERNAL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::miHoYo::HYG::DataSharing::ConfigVarFixedBoolArray* get__fixedArray()
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarFixedBoolArray*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLOGICAND_GET__FIXEDARRAY_OFFSET))(this);
		}
	};
}
