#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarGameplayTagArray.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSTATICGAMEPLAYTAGINTERSECTION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB378970)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSTATICGAMEPLAYTAGINTERSECTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB378CE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSTATICGAMEPLAYTAGINTERSECTION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB378A90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSTATICGAMEPLAYTAGINTERSECTION__CTOR_OFFSET UNITYSDK_OFFSET(0xB378CD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSTATICGAMEPLAYTAGINTERSECTION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB378E10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSTATICGAMEPLAYTAGINTERSECTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB378E00)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetEntityStaticGameplayTagIntersection_TypeDefinitionIndex = 7260;

	class ConfigVarGetEntityStaticGameplayTagIntersection : public ::miHoYo::HYG::DataSharing::ConfigVarGameplayTagArray
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::miHoYo::HYG::Entities::Entity>*>* _entities; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSTATICGAMEPLAYTAGINTERSECTION__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSTATICGAMEPLAYTAGINTERSECTION_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSTATICGAMEPLAYTAGINTERSECTION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSTATICGAMEPLAYTAGINTERSECTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSTATICGAMEPLAYTAGINTERSECTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENTITYSTATICGAMEPLAYTAGINTERSECTION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
