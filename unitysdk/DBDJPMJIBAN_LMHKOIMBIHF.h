#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DBDJPMJIBAN_MACICMFFKKN_CHHMCLJBMGD;

#define DBDJPMJIBAN_LMHKOIMBIHF_IAEADIELPMH_OFFSET UNITYSDK_OFFSET(0x17054A40)
#define DBDJPMJIBAN_LMHKOIMBIHF__CTOR_OFFSET UNITYSDK_OFFSET(0x17054A30)

inline static constexpr unsigned int DBDJPMJIBAN_LMHKOIMBIHF_TypeDefinitionIndex = 40088;

class DBDJPMJIBAN_LMHKOIMBIHF : public ::System::Object
{
public:
	::DBDJPMJIBAN_MACICMFFKKN_CHHMCLJBMGD* DFKKKLICDJB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_LMHKOIMBIHF__CTOR_OFFSET))(this);
	}

	::System::Void IAEADIELPMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDJPMJIBAN_LMHKOIMBIHF_IAEADIELPMH_OFFSET))(this);
	}
};
