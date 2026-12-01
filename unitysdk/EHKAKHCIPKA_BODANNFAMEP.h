#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KKLPHCKPPCB;

#define EHKAKHCIPKA_BODANNFAMEP_EBONDMGMFFK_OFFSET UNITYSDK_OFFSET(0x154C47C0)
#define EHKAKHCIPKA_BODANNFAMEP__CTOR_OFFSET UNITYSDK_OFFSET(0x154C47B0)

inline static constexpr unsigned int EHKAKHCIPKA_BODANNFAMEP_TypeDefinitionIndex = 69816;

class EHKAKHCIPKA_BODANNFAMEP : public ::System::Object
{
public:
	::KKLPHCKPPCB* JLIHAAKCIJH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHKAKHCIPKA_BODANNFAMEP__CTOR_OFFSET))(this);
	}

	::System::Boolean EBONDMGMFFK(::KKLPHCKPPCB* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::KKLPHCKPPCB*))((::PBYTE)hIl2Cpp + EHKAKHCIPKA_BODANNFAMEP_EBONDMGMFFK_OFFSET))(this, CLNKAKKJGIA);
	}
};
