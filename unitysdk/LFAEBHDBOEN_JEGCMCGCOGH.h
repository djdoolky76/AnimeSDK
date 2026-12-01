#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LFAEBHDBOEN_OBMCOJCLMPD;
namespace System { class String; }
namespace System::Collections { class IEnumerator; }

#define LFAEBHDBOEN_JEGCMCGCOGH_BJAFMAGIBLM_OFFSET UNITYSDK_OFFSET(0x12E2F6F0)
#define LFAEBHDBOEN_JEGCMCGCOGH_DONMPMCIEKG_OFFSET UNITYSDK_OFFSET(0x12E2F790)
#define LFAEBHDBOEN_JEGCMCGCOGH_HLEDBHHJGLD_OFFSET UNITYSDK_OFFSET(0x12E2F740)
#define LFAEBHDBOEN_JEGCMCGCOGH__CTOR_OFFSET UNITYSDK_OFFSET(0x12E2F6E0)

inline static constexpr unsigned int LFAEBHDBOEN_JEGCMCGCOGH_TypeDefinitionIndex = 45587;

class LFAEBHDBOEN_JEGCMCGCOGH : public ::System::Object
{
public:
	::System::String* LOIEALOMKEB; // 0x10
	::LFAEBHDBOEN_OBMCOJCLMPD* EDGMIDPABEC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_JEGCMCGCOGH__CTOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* BJAFMAGIBLM()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_JEGCMCGCOGH_BJAFMAGIBLM_OFFSET))(this);
	}

	::System::Void HLEDBHHJGLD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_JEGCMCGCOGH_HLEDBHHJGLD_OFFSET))(this);
	}

	::System::Collections::IEnumerator* DONMPMCIEKG()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_JEGCMCGCOGH_DONMPMCIEKG_OFFSET))(this);
	}
};
