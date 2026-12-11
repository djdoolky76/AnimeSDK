#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG { template <typename T> class QueryConfigVarContext_1; }
namespace miHoYo::HYG { template <typename T> class QueryContext_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_ENTITYQUERYCONFIG_CHECKENTITYREADY_OFFSET UNITYSDK_OFFSET(0x9F4CC70)
#define MIHOYO_HYG_ENTITYQUERYCONFIG_CHECK_OFFSET UNITYSDK_OFFSET(0x9F4C3A0)
#define MIHOYO_HYG_ENTITYQUERYCONFIG_FILTERASYNCINTERNAL_OFFSET UNITYSDK_OFFSET(0x9F4C050)
#define MIHOYO_HYG_ENTITYQUERYCONFIG_FILTERASYNC_OFFSET UNITYSDK_OFFSET(0x9F4C9C0)
#define MIHOYO_HYG_ENTITYQUERYCONFIG_FILTER_OFFSET UNITYSDK_OFFSET(0x9F4CFC0)
#define MIHOYO_HYG_ENTITYQUERYCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F4C840)
#define MIHOYO_HYG_ENTITYQUERYCONFIG_INITQUERY_OFFSET UNITYSDK_OFFSET(0x9F4CE70)
#define MIHOYO_HYG_ENTITYQUERYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9F4C960)
#define MIHOYO_HYG_ENTITYQUERYCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F4C830)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityQueryConfig_TypeDefinitionIndex = 23478;

	class EntityQueryConfig
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* allowNoRoot; // 0xA8
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* allowSelf; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYQUERYCONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean FilterAsyncInternal(::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYQUERYCONFIG_FILTERASYNCINTERNAL_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYQUERYCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYQUERYCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean FilterAsync(::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYQUERYCONFIG_FILTERASYNC_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void InitQuery(::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYQUERYCONFIG_INITQUERY_OFFSET))(this, B3A520062982CAA4);
		}

		static ::System::Boolean CheckEntityReady(::miHoYo::HYG::QueryConfigVarContext_1<::miHoYo::HYG::Entities::Entity>* B3A520062982CAA4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::QueryConfigVarContext_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYQUERYCONFIG_CHECKENTITYREADY_OFFSET))(B3A520062982CAA4);
		}

		::System::Void Filter(::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYQUERYCONFIG_FILTER_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Boolean Check(::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>* B3A520062982CAA4, ::System::Int32 A9C7618D29BF4DC0, ::System::Boolean F0915DB34D1CF6D5)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYQUERYCONFIG_CHECK_OFFSET))(this, B3A520062982CAA4, A9C7618D29BF4DC0, F0915DB34D1CF6D5);
		}
	};
}
