#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARPRODUCTFLOATARRAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBA09B20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARPRODUCTFLOATARRAY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBA09C60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARPRODUCTFLOATARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xBA09C50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARPRODUCTFLOATARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBA09C40)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarProductFloatArray_TypeDefinitionIndex = 9624;

	class ConfigVarProductFloatArray : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::Single>*>* inputs; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPRODUCTFLOATARRAY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPRODUCTFLOATARRAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPRODUCTFLOATARRAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPRODUCTFLOATARRAY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
