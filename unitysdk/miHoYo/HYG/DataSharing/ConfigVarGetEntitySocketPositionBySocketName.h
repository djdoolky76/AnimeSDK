#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSOCKETPOSITIONBYSOCKETNAME_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8CFAF90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSOCKETPOSITIONBYSOCKETNAME_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8CFAE30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSOCKETPOSITIONBYSOCKETNAME_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8CFB0B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSOCKETPOSITIONBYSOCKETNAME__CTOR_OFFSET UNITYSDK_OFFSET(0x8CFAF70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSOCKETPOSITIONBYSOCKETNAME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8CFAF80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSOCKETPOSITIONBYSOCKETNAME___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8CFAE20)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetEntitySocketPositionBySocketName_TypeDefinitionIndex = 20956;

	class ConfigVarGetEntitySocketPositionBySocketName : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::System::String* _socketName; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _entity; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSOCKETPOSITIONBYSOCKETNAME__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSOCKETPOSITIONBYSOCKETNAME___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSOCKETPOSITIONBYSOCKETNAME_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSOCKETPOSITIONBYSOCKETNAME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSOCKETPOSITIONBYSOCKETNAME_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSOCKETPOSITIONBYSOCKETNAME_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
