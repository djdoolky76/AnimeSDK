#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IAJNALLHELH;
namespace MoleMole { class Mono2dMapData_IconInfo; }

#define MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_JIGNFIGIIID_KEAOKALBEPA_OFFSET UNITYSDK_OFFSET(0x172629D0)
#define MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_JIGNFIGIIID__CTOR_OFFSET UNITYSDK_OFFSET(0x172629C0)

namespace MoleMole
{
	inline static constexpr unsigned int Mono2dMapData_IconInfoGroup_JIGNFIGIIID_TypeDefinitionIndex = 91504;

	class Mono2dMapData_IconInfoGroup_JIGNFIGIIID : public ::System::Object
	{
	public:
		::MoleMole::Mono2dMapData_IconInfo* GCFIHJNEOAB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_JIGNFIGIIID__CTOR_OFFSET))(this);
		}

		::System::Boolean KEAOKALBEPA(::IAJNALLHELH* IKKBEPKLJDD)
		{
			return ((::System::Boolean(*)(::PVOID, ::IAJNALLHELH*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_JIGNFIGIIID_KEAOKALBEPA_OFFSET))(this, IKKBEPKLJDD);
		}
	};
}
