#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class QueryContext; }
namespace miHoYo::HYG { template <typename T> class QueryContext_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_CONFIGVARENTITYASULONGQUERY_CHECKTARGETINRANGE_OFFSET UNITYSDK_OFFSET(0xCEE4800)
#define MIHOYO_HYG_CONFIGVARENTITYASULONGQUERY_GET_OFFSET UNITYSDK_OFFSET(0xCEE4600)
#define MIHOYO_HYG_CONFIGVARENTITYASULONGQUERY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCEE4500)
#define MIHOYO_HYG_CONFIGVARENTITYASULONGQUERY__CTOR_OFFSET UNITYSDK_OFFSET(0xCEE44F0)
#define MIHOYO_HYG_CONFIGVARENTITYASULONGQUERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCEE44E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConfigVarEntityAsUlongQuery_TypeDefinitionIndex = 16719;

	class ConfigVarEntityAsUlongQuery
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt64>*>* configVar; // 0x18
		::System::Collections::Generic::List_1<::System::UInt64>* _cache; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARENTITYASULONGQUERY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARENTITYASULONGQUERY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARENTITYASULONGQUERY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Get(::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryContext_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARENTITYASULONGQUERY_GET_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Boolean CheckTargetInRange(::miHoYo::HYG::QueryContext* B3A520062982CAA4, ::miHoYo::HYG::Entities::Entity E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::QueryContext*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARENTITYASULONGQUERY_CHECKTARGETINRANGE_OFFSET))(this, B3A520062982CAA4, E3528DD04464D710);
		}
	};
}
