#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define CMFKOOJHCOO_EOEEFMKPDFC_HBGKOFFCFGN_OFFSET UNITYSDK_OFFSET(0x191CA2D0)
#define CMFKOOJHCOO_EOEEFMKPDFC__CTOR_OFFSET UNITYSDK_OFFSET(0x191CA2C0)

inline static constexpr unsigned int CMFKOOJHCOO_EOEEFMKPDFC_TypeDefinitionIndex = 89322;

class CMFKOOJHCOO_EOEEFMKPDFC : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_EOEEFMKPDFC__CTOR_OFFSET))(this);
	}

	::System::Void HBGKOFFCFGN(::CAJPOMFEFDH* EHFMEBFEKIL)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_EOEEFMKPDFC_HBGKOFFCFGN_OFFSET))(this, EHFMEBFEKIL);
	}
};
