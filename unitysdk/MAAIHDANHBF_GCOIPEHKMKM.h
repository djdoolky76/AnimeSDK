#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MAAIHDANHBF_GCOIPEHKMKM_IPAOFEFBOAL_OFFSET UNITYSDK_OFFSET(0x14DCE200)
#define MAAIHDANHBF_GCOIPEHKMKM__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCE1F0)

inline static constexpr unsigned int MAAIHDANHBF_GCOIPEHKMKM_TypeDefinitionIndex = 88148;

class MAAIHDANHBF_GCOIPEHKMKM : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAAIHDANHBF_GCOIPEHKMKM__CTOR_OFFSET))(this);
	}

	::System::Void IPAOFEFBOAL(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MAAIHDANHBF_GCOIPEHKMKM_IPAOFEFBOAL_OFFSET))(this, FNBDDGINFIM);
	}
};
