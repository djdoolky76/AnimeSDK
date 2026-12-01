#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class FNCAJPKKGHO;
namespace MoleMole::Config { class ConfigHollowChessboard_Rotate; }
namespace System { class Action; }

#define FNCAJPKKGHO_HPBPJJJDKCM_HNALGDNPBDL_OFFSET UNITYSDK_OFFSET(0x1604A7D0)
#define FNCAJPKKGHO_HPBPJJJDKCM_LJBBIBOAFLI_OFFSET UNITYSDK_OFFSET(0x1604AA40)
#define FNCAJPKKGHO_HPBPJJJDKCM__CTOR_OFFSET UNITYSDK_OFFSET(0x1604A7C0)

inline static constexpr unsigned int FNCAJPKKGHO_HPBPJJJDKCM_TypeDefinitionIndex = 58026;

class FNCAJPKKGHO_HPBPJJJDKCM : public ::System::Object
{
public:
	::System::Action* ODICOAMIMDA; // 0x10
	::FNCAJPKKGHO* FNBOEMNMCMG; // 0x18
	::MoleMole::Config::ConfigHollowChessboard_Rotate* PJMHBMAEFJP; // 0x20
	::UnityEngine::Quaternion NFIJFCGAMBK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_HPBPJJJDKCM__CTOR_OFFSET))(this);
	}

	::System::Void HNALGDNPBDL(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_HPBPJJJDKCM_HNALGDNPBDL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LJBBIBOAFLI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_HPBPJJJDKCM_LJBBIBOAFLI_OFFSET))(this);
	}
};
