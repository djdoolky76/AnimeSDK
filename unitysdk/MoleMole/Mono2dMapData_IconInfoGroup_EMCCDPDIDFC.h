#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PKELGDMLPDK;
namespace MoleMole { class Mono2dMapData_IconInfo; }

#define MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_EMCCDPDIDFC_LFLGGJHMNDE_OFFSET UNITYSDK_OFFSET(0x131A14A0)
#define MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_EMCCDPDIDFC__CTOR_OFFSET UNITYSDK_OFFSET(0x131A1490)

namespace MoleMole
{
	inline static constexpr unsigned int Mono2dMapData_IconInfoGroup_EMCCDPDIDFC_TypeDefinitionIndex = 91506;

	class Mono2dMapData_IconInfoGroup_EMCCDPDIDFC : public ::System::Object
	{
	public:
		::MoleMole::Mono2dMapData_IconInfo* GCFIHJNEOAB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_EMCCDPDIDFC__CTOR_OFFSET))(this);
		}

		::System::Boolean LFLGGJHMNDE(::PKELGDMLPDK* IKKBEPKLJDD)
		{
			return ((::System::Boolean(*)(::PVOID, ::PKELGDMLPDK*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONO2DMAPDATA_ICONINFOGROUP_EMCCDPDIDFC_LFLGGJHMNDE_OFFSET))(this, IKKBEPKLJDD);
		}
	};
}
