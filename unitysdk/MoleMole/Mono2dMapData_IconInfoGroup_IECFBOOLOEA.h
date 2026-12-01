#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IAJNALLHELH;
namespace MoleMole { class Mono2dMapData_IconInfo; }

#define MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_IECFBOOLOEA_PEBIOCGBDKG_OFFSET UNITYSDK_OFFSET(0x13459D60)
#define MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_IECFBOOLOEA__CTOR_OFFSET UNITYSDK_OFFSET(0x13459D50)

namespace MoleMole
{
	inline static constexpr unsigned int Mono2dMapData_IconInfoGroup_IECFBOOLOEA_TypeDefinitionIndex = 91503;

	class Mono2dMapData_IconInfoGroup_IECFBOOLOEA : public ::System::Object
	{
	public:
		::IAJNALLHELH* NLIGAOIEMNM; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_IECFBOOLOEA__CTOR_OFFSET))(this);
		}

		::System::Boolean PEBIOCGBDKG(::MoleMole::Mono2dMapData_IconInfo* FCHGCOHPANN)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Mono2dMapData_IconInfo*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_IECFBOOLOEA_PEBIOCGBDKG_OFFSET))(this, FCHGCOHPANN);
		}
	};
}
