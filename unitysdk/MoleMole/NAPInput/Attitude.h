#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/SpaceType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MOLEMOLE_NAPINPUT_ATTITUDE_AAJFPGMKOPB_OFFSET UNITYSDK_OFFSET(0x11896CC0)
#define MOLEMOLE_NAPINPUT_ATTITUDE_EELCKFIIJAK_OFFSET UNITYSDK_OFFSET(0x11897280)
#define MOLEMOLE_NAPINPUT_ATTITUDE_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0x11896C40)
#define MOLEMOLE_NAPINPUT_ATTITUDE_MOHPJLPINGF_OFFSET UNITYSDK_OFFSET(0x11896D50)
#define MOLEMOLE_NAPINPUT_ATTITUDE_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x11897700)

namespace MoleMole::NAPInput
{
	inline static constexpr unsigned int Attitude_TypeDefinitionIndex = 45000;

	struct alignas(4) Attitude
	{
		::UnityEngine::Vector3 Position; // 0x10
		::UnityEngine::Quaternion Rotation; // 0x1C

		/*
		static ::MoleMole::NAPInput::Attitude get_Empty()
		{
			return ((::MoleMole::NAPInput::Attitude(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_NAPINPUT_ATTITUDE_GET_EMPTY_OFFSET))();
		}
		*/

		/*
		static ::MoleMole::NAPInput::Attitude AAJFPGMKOPB(::MoleMole::NAPInput::Attitude& GPMPDIGCOMM, ::MoleMole::NAPInput::Attitude& KNIJMGMHKNA, ::Foundation::SpaceType OFJGFGLCCAF)
		{
			return ((::MoleMole::NAPInput::Attitude(*)(::MoleMole::NAPInput::Attitude&, ::MoleMole::NAPInput::Attitude&, ::Foundation::SpaceType))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPINPUT_ATTITUDE_AAJFPGMKOPB_OFFSET))(GPMPDIGCOMM, KNIJMGMHKNA, OFJGFGLCCAF);
		}
		*/

		/*
		static ::MoleMole::NAPInput::Attitude EELCKFIIJAK(::MoleMole::NAPInput::Attitude& MHKJHPKDFBG, ::MoleMole::NAPInput::Attitude& DPIMBMCHBIO, ::Foundation::SpaceType OFJGFGLCCAF)
		{
			return ((::MoleMole::NAPInput::Attitude(*)(::MoleMole::NAPInput::Attitude&, ::MoleMole::NAPInput::Attitude&, ::Foundation::SpaceType))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPINPUT_ATTITUDE_EELCKFIIJAK_OFFSET))(MHKJHPKDFBG, DPIMBMCHBIO, OFJGFGLCCAF);
		}
		*/

		/*
		static ::MoleMole::NAPInput::Attitude OOEFFNHLOAH(::MoleMole::NAPInput::Attitude& MHKJHPKDFBG, ::MoleMole::NAPInput::Attitude& DPIMBMCHBIO, ::Foundation::SpaceType OFJGFGLCCAF)
		{
			return ((::MoleMole::NAPInput::Attitude(*)(::MoleMole::NAPInput::Attitude&, ::MoleMole::NAPInput::Attitude&, ::Foundation::SpaceType))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPINPUT_ATTITUDE_OOEFFNHLOAH_OFFSET))(MHKJHPKDFBG, DPIMBMCHBIO, OFJGFGLCCAF);
		}
		*/

		/*
		static ::MoleMole::NAPInput::Attitude MOHPJLPINGF(::MoleMole::NAPInput::Attitude& KNIJMGMHKNA, ::MoleMole::NAPInput::Attitude& GPMPDIGCOMM, ::Foundation::SpaceType OFJGFGLCCAF)
		{
			return ((::MoleMole::NAPInput::Attitude(*)(::MoleMole::NAPInput::Attitude&, ::MoleMole::NAPInput::Attitude&, ::Foundation::SpaceType))((::PBYTE)hIl2Cpp + MOLEMOLE_NAPINPUT_ATTITUDE_MOHPJLPINGF_OFFSET))(KNIJMGMHKNA, GPMPDIGCOMM, OFJGFGLCCAF);
		}
		*/
	};
}
