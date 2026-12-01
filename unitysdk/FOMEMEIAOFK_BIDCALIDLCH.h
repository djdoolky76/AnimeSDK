#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FOMEMEIAOFK;
namespace System { class Action; }

#define FOMEMEIAOFK_BIDCALIDLCH_ELNPPBPKKBO_OFFSET UNITYSDK_OFFSET(0x13B71090)
#define FOMEMEIAOFK_BIDCALIDLCH_NIIPMKNPMCO_OFFSET UNITYSDK_OFFSET(0x13B70FB0)
#define FOMEMEIAOFK_BIDCALIDLCH_NPIGJFCPCOB_OFFSET UNITYSDK_OFFSET(0x13B71040)
#define FOMEMEIAOFK_BIDCALIDLCH__CTOR_OFFSET UNITYSDK_OFFSET(0x13B70FA0)

inline static constexpr unsigned int FOMEMEIAOFK_BIDCALIDLCH_TypeDefinitionIndex = 62002;

class FOMEMEIAOFK_BIDCALIDLCH : public ::System::Object
{
public:
	::FOMEMEIAOFK* FNBOEMNMCMG; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18
	::System::Action* ANOLKEFKEAB; // 0x20
	::System::Action* OMCAPFDCAKD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMEMEIAOFK_BIDCALIDLCH__CTOR_OFFSET))(this);
	}

	::System::Void NIIPMKNPMCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMEMEIAOFK_BIDCALIDLCH_NIIPMKNPMCO_OFFSET))(this);
	}

	::System::Void NPIGJFCPCOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMEMEIAOFK_BIDCALIDLCH_NPIGJFCPCOB_OFFSET))(this);
	}

	::System::Void ELNPPBPKKBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOMEMEIAOFK_BIDCALIDLCH_ELNPPBPKKBO_OFFSET))(this);
	}
};
