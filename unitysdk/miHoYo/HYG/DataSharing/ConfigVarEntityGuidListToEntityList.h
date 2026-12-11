#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarEntityArray.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYGUIDLISTTOENTITYLIST_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC17C890)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYGUIDLISTTOENTITYLIST_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC17C520)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYGUIDLISTTOENTITYLIST_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC17C640)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYGUIDLISTTOENTITYLIST__CTOR_OFFSET UNITYSDK_OFFSET(0xC17C880)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYGUIDLISTTOENTITYLIST___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC17C9B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARENTITYGUIDLISTTOENTITYLIST___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC17C510)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarEntityGuidListToEntityList_TypeDefinitionIndex = 11772;

	class ConfigVarEntityGuidListToEntityList : public ::miHoYo::HYG::DataSharing::ConfigVarEntityArray
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt64>*>* _guidList; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYGUIDLISTTOENTITYLIST__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYGUIDLISTTOENTITYLIST___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYGUIDLISTTOENTITYLIST_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYGUIDLISTTOENTITYLIST_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYGUIDLISTTOENTITYLIST_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARENTITYGUIDLISTTOENTITYLIST___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
