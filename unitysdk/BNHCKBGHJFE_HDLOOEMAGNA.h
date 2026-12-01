#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BNHCKBGHJFE;
namespace System { class Action; }

#define BNHCKBGHJFE_HDLOOEMAGNA_HNLHOIPODNF_OFFSET UNITYSDK_OFFSET(0x1747D390)
#define BNHCKBGHJFE_HDLOOEMAGNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1747D380)

inline static constexpr unsigned int BNHCKBGHJFE_HDLOOEMAGNA_TypeDefinitionIndex = 69592;

class BNHCKBGHJFE_HDLOOEMAGNA : public ::System::Object
{
public:
	::BNHCKBGHJFE* FNBOEMNMCMG; // 0x10
	::System::Action* ACBDJJOGBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNHCKBGHJFE_HDLOOEMAGNA__CTOR_OFFSET))(this);
	}

	::System::Void HNLHOIPODNF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNHCKBGHJFE_HDLOOEMAGNA_HNLHOIPODNF_OFFSET))(this);
	}
};
