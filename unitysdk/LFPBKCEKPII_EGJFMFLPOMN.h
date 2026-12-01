#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LFPBKCEKPII_EGJFMFLPOMN_AEMMDFPLKOM_OFFSET UNITYSDK_OFFSET(0x15D83C20)
#define LFPBKCEKPII_EGJFMFLPOMN__CTOR_OFFSET UNITYSDK_OFFSET(0x15D83C10)

inline static constexpr unsigned int LFPBKCEKPII_EGJFMFLPOMN_TypeDefinitionIndex = 66711;

class LFPBKCEKPII_EGJFMFLPOMN : public ::System::Object
{
public:
	::System::Action* PMLLGEAJAKC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPBKCEKPII_EGJFMFLPOMN__CTOR_OFFSET))(this);
	}

	::System::Void AEMMDFPLKOM(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LFPBKCEKPII_EGJFMFLPOMN_AEMMDFPLKOM_OFFSET))(this, PHHDCIKMJBO);
	}
};
