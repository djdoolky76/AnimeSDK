#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ICLPDKKKAOK;
namespace System { class Action; }

#define ICLPDKKKAOK_LHGFDKPGBIB_KMBDKCDHBIO_OFFSET UNITYSDK_OFFSET(0x1C731990)
#define ICLPDKKKAOK_LHGFDKPGBIB_MCKIPDBIFFJ_OFFSET UNITYSDK_OFFSET(0x1C731AC0)
#define ICLPDKKKAOK_LHGFDKPGBIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C731980)

inline static constexpr unsigned int ICLPDKKKAOK_LHGFDKPGBIB_TypeDefinitionIndex = 46052;

class ICLPDKKKAOK_LHGFDKPGBIB : public ::System::Object
{
public:
	::ICLPDKKKAOK* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLPDKKKAOK_LHGFDKPGBIB__CTOR_OFFSET))(this);
	}

	::System::Void KMBDKCDHBIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLPDKKKAOK_LHGFDKPGBIB_KMBDKCDHBIO_OFFSET))(this);
	}

	::System::Void MCKIPDBIFFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLPDKKKAOK_LHGFDKPGBIB_MCKIPDBIFFJ_OFFSET))(this);
	}
};
