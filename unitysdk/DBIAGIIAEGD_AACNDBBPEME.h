#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DBIAGIIAEGD_AACNDBBPEME_HBAIHODMLAE_OFFSET UNITYSDK_OFFSET(0x1325C7A0)
#define DBIAGIIAEGD_AACNDBBPEME_JOFHDMDGECH_OFFSET UNITYSDK_OFFSET(0x1325C7B0)
#define DBIAGIIAEGD_AACNDBBPEME__CTOR_OFFSET UNITYSDK_OFFSET(0x1325C790)

inline static constexpr unsigned int DBIAGIIAEGD_AACNDBBPEME_TypeDefinitionIndex = 43915;

class DBIAGIIAEGD_AACNDBBPEME : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_AACNDBBPEME__CTOR_OFFSET))(this);
	}

	::System::Void HBAIHODMLAE(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_AACNDBBPEME_HBAIHODMLAE_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void JOFHDMDGECH(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_AACNDBBPEME_JOFHDMDGECH_OFFSET))(this, KGJJFADDCOI);
	}
};
