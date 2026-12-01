#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KJMBDHPAJPN;

#define POLNPGDIIPN_KPDFNHMEACL_KEJDBGHGNDD_OFFSET UNITYSDK_OFFSET(0x18E87E60)
#define POLNPGDIIPN_KPDFNHMEACL__CTOR_OFFSET UNITYSDK_OFFSET(0x18E87E50)

inline static constexpr unsigned int POLNPGDIIPN_KPDFNHMEACL_TypeDefinitionIndex = 86602;

class POLNPGDIIPN_KPDFNHMEACL : public ::System::Object
{
public:
	::System::UInt32 DJNMNADNJPE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLNPGDIIPN_KPDFNHMEACL__CTOR_OFFSET))(this);
	}

	::System::Boolean KEJDBGHGNDD(::KJMBDHPAJPN* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::KJMBDHPAJPN*))((::PBYTE)hIl2Cpp + POLNPGDIIPN_KPDFNHMEACL_KEJDBGHGNDD_OFFSET))(this, CLNKAKKJGIA);
	}
};
