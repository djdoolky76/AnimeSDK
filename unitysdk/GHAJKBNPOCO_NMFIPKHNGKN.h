#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCOMMAABLBE.h"
#include "unitysdk/System/Object.h"

class GHAJKBNPOCO;

#define GHAJKBNPOCO_NMFIPKHNGKN_LMFOIDHHFHE_OFFSET UNITYSDK_OFFSET(0x138C0640)
#define GHAJKBNPOCO_NMFIPKHNGKN__CTOR_OFFSET UNITYSDK_OFFSET(0x138C0630)

inline static constexpr unsigned int GHAJKBNPOCO_NMFIPKHNGKN_TypeDefinitionIndex = 85482;

class GHAJKBNPOCO_NMFIPKHNGKN : public ::System::Object
{
public:
	::GHAJKBNPOCO* FNBOEMNMCMG; // 0x10
	::JCOMMAABLBE PHMDHAPANBN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAJKBNPOCO_NMFIPKHNGKN__CTOR_OFFSET))(this);
	}

	::System::Void LMFOIDHHFHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAJKBNPOCO_NMFIPKHNGKN_LMFOIDHHFHE_OFFSET))(this);
	}
};
