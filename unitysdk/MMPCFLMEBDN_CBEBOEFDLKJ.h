#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MMPCFLMEBDN_CKFHOPHGINM;
namespace System::Net { class HttpWebRequest; }

#define MMPCFLMEBDN_CBEBOEFDLKJ_PCFJGCMCGDD_OFFSET UNITYSDK_OFFSET(0x159D6280)
#define MMPCFLMEBDN_CBEBOEFDLKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x159D6270)

inline static constexpr unsigned int MMPCFLMEBDN_CBEBOEFDLKJ_TypeDefinitionIndex = 74367;

class MMPCFLMEBDN_CBEBOEFDLKJ : public ::System::Object
{
public:
	::System::Net::HttpWebRequest* OCJPKDGEDCC; // 0x10
	::MMPCFLMEBDN_CKFHOPHGINM* GECIOFGPNKN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_CBEBOEFDLKJ__CTOR_OFFSET))(this);
	}

	::System::Void PCFJGCMCGDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_CBEBOEFDLKJ_PCFJGCMCGDD_OFFSET))(this);
	}
};
