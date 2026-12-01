#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CIFNEHCEKID;
namespace System { class Action; }

#define CIFNEHCEKID_INLNLPCAMMO_JEMKLGCGAKM_OFFSET UNITYSDK_OFFSET(0x18016E70)
#define CIFNEHCEKID_INLNLPCAMMO__CTOR_OFFSET UNITYSDK_OFFSET(0x18016E60)

inline static constexpr unsigned int CIFNEHCEKID_INLNLPCAMMO_TypeDefinitionIndex = 63773;

class CIFNEHCEKID_INLNLPCAMMO : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::CIFNEHCEKID* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFNEHCEKID_INLNLPCAMMO__CTOR_OFFSET))(this);
	}

	::System::Void JEMKLGCGAKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFNEHCEKID_INLNLPCAMMO_JEMKLGCGAKM_OFFSET))(this);
	}
};
