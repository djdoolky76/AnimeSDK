#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CBFNLABNKAI;
class EELKCMKBMEB;
class JGDGFCPAOOC;
class NCHPDEKGNOO;

#define EELKCMKBMEB_GEPHLKICKPM_ICBPKJOKIIF_OFFSET UNITYSDK_OFFSET(0x19B80290)
#define EELKCMKBMEB_GEPHLKICKPM__CTOR_OFFSET UNITYSDK_OFFSET(0x19B80280)

inline static constexpr unsigned int EELKCMKBMEB_GEPHLKICKPM_TypeDefinitionIndex = 87435;

class EELKCMKBMEB_GEPHLKICKPM : public ::System::Object
{
public:
	::EELKCMKBMEB* FNBOEMNMCMG; // 0x10
	::CBFNLABNKAI* FKNCNLOOKEA; // 0x18
	::JGDGFCPAOOC* HDMLALOKGFD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EELKCMKBMEB_GEPHLKICKPM__CTOR_OFFSET))(this);
	}

	::System::Boolean ICBPKJOKIIF(::NCHPDEKGNOO* GOPGFMPGLAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::NCHPDEKGNOO*))((::PBYTE)hIl2Cpp + EELKCMKBMEB_GEPHLKICKPM_ICBPKJOKIIF_OFFSET))(this, GOPGFMPGLAA);
	}
};
