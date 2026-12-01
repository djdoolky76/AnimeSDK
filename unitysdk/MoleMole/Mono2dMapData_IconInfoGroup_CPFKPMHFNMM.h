#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PKELGDMLPDK;
namespace MoleMole { class Mono2dMapData_IconInfo; }

#define MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_CPFKPMHFNMM_CDODOEOAPJM_OFFSET UNITYSDK_OFFSET(0x131A1450)
#define MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_CPFKPMHFNMM__CTOR_OFFSET UNITYSDK_OFFSET(0x131A1440)

namespace MoleMole
{
	inline static constexpr unsigned int Mono2dMapData_IconInfoGroup_CPFKPMHFNMM_TypeDefinitionIndex = 91505;

	class Mono2dMapData_IconInfoGroup_CPFKPMHFNMM : public ::System::Object
	{
	public:
		::PKELGDMLPDK* NLIGAOIEMNM; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_CPFKPMHFNMM__CTOR_OFFSET))(this);
		}

		::System::Boolean CDODOEOAPJM(::MoleMole::Mono2dMapData_IconInfo* FCHGCOHPANN)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Mono2dMapData_IconInfo*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_CPFKPMHFNMM_CDODOEOAPJM_OFFSET))(this, FCHGCOHPANN);
		}
	};
}
