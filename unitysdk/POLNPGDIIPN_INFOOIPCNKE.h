#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EMDNGAJGPKB;

#define POLNPGDIIPN_INFOOIPCNKE_BCCDAPDMNFN_OFFSET UNITYSDK_OFFSET(0x18E87E20)
#define POLNPGDIIPN_INFOOIPCNKE__CTOR_OFFSET UNITYSDK_OFFSET(0x18E87E10)

inline static constexpr unsigned int POLNPGDIIPN_INFOOIPCNKE_TypeDefinitionIndex = 86597;

class POLNPGDIIPN_INFOOIPCNKE : public ::System::Object
{
public:
	::System::Int32 KIIBMJHNODP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLNPGDIIPN_INFOOIPCNKE__CTOR_OFFSET))(this);
	}

	::System::Boolean BCCDAPDMNFN(::EMDNGAJGPKB* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::EMDNGAJGPKB*))((::PBYTE)hIl2Cpp + POLNPGDIIPN_INFOOIPCNKE_BCCDAPDMNFN_OFFSET))(this, CLNKAKKJGIA);
	}
};
