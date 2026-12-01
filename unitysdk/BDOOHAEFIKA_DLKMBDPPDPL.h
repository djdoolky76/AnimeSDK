#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BDOOHAEFIKA_FOCLHHGBEFH.h"

#define BDOOHAEFIKA_DLKMBDPPDPL_GKHEHKOFHGF_OFFSET UNITYSDK_OFFSET(0x1CEB11A0)
#define BDOOHAEFIKA_DLKMBDPPDPL__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEB1190)

inline static constexpr unsigned int BDOOHAEFIKA_DLKMBDPPDPL_TypeDefinitionIndex = 80555;

class BDOOHAEFIKA_DLKMBDPPDPL : public ::System::Object
{
public:
	::System::Int32 EBBEDBFHHEI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_DLKMBDPPDPL__CTOR_OFFSET))(this);
	}

	::System::Boolean GKHEHKOFHGF(::BDOOHAEFIKA_FOCLHHGBEFH HFEKEOAHPJP)
	{
		return ((::System::Boolean(*)(::PVOID, ::BDOOHAEFIKA_FOCLHHGBEFH))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_DLKMBDPPDPL_GKHEHKOFHGF_OFFSET))(this, HFEKEOAHPJP);
	}
};
