#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/CinemaNpcOffsetSo.h"

namespace System { class String; }

#define MOLEMOLE_CINEMAPOSITIONSO_GHMCHPMDANM_OFFSET UNITYSDK_OFFSET(0x13326E80)
#define MOLEMOLE_CINEMAPOSITIONSO_KICLHBJONIF_OFFSET UNITYSDK_OFFSET(0x13326F00)
#define MOLEMOLE_CINEMAPOSITIONSO__CTOR_OFFSET UNITYSDK_OFFSET(0x13326EF0)

namespace MoleMole
{
	inline static constexpr unsigned int CinemaPositionSo_TypeDefinitionIndex = 83437;

	class CinemaPositionSo : public ::MoleMole::CinemaNpcOffsetSo
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CINEMAPOSITIONSO__CTOR_OFFSET))(this);
		}

		::System::String* GHMCHPMDANM()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CINEMAPOSITIONSO_GHMCHPMDANM_OFFSET))(this);
		}

		::System::String* KICLHBJONIF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CINEMAPOSITIONSO_KICLHBJONIF_OFFSET))(this);
		}
	};
}
