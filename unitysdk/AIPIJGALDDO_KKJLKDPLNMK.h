#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;

#define AIPIJGALDDO_KKJLKDPLNMK_ECDPPEJIIMC_OFFSET UNITYSDK_OFFSET(0x1381D020)
#define AIPIJGALDDO_KKJLKDPLNMK_KCLGAPEABKF_OFFSET UNITYSDK_OFFSET(0x1381D080)
#define AIPIJGALDDO_KKJLKDPLNMK__CTOR_OFFSET UNITYSDK_OFFSET(0x1381D010)

inline static constexpr unsigned int AIPIJGALDDO_KKJLKDPLNMK_TypeDefinitionIndex = 62327;

class AIPIJGALDDO_KKJLKDPLNMK : public ::System::Object
{
public:
	::IACDMKFJNCH* HFPALBLPPOO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPIJGALDDO_KKJLKDPLNMK__CTOR_OFFSET))(this);
	}

	::System::Void ECDPPEJIIMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPIJGALDDO_KKJLKDPLNMK_ECDPPEJIIMC_OFFSET))(this);
	}

	::System::Void KCLGAPEABKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIPIJGALDDO_KKJLKDPLNMK_KCLGAPEABKF_OFFSET))(this);
	}
};
