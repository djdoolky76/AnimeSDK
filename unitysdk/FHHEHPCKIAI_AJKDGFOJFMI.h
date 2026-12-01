#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKOEKCCLPBE;
class MAKPIILJADI;
namespace System { class Action; }

#define FHHEHPCKIAI_AJKDGFOJFMI_DAHENFEGGIM_OFFSET UNITYSDK_OFFSET(0x1775C9A0)
#define FHHEHPCKIAI_AJKDGFOJFMI_JLKPFIHMMAM_OFFSET UNITYSDK_OFFSET(0x1775CC50)
#define FHHEHPCKIAI_AJKDGFOJFMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1775C990)

inline static constexpr unsigned int FHHEHPCKIAI_AJKDGFOJFMI_TypeDefinitionIndex = 95151;

class FHHEHPCKIAI_AJKDGFOJFMI : public ::System::Object
{
public:
	::System::Action* DKNPACKFMGM; // 0x10
	::DKOEKCCLPBE* NFANHILNALI; // 0x18
	::MAKPIILJADI* DHCMCAGCGKI; // 0x20
	::System::Action* IOFJCHKPPDO; // 0x28
	::System::UInt32 AIPGNDAJPPD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_AJKDGFOJFMI__CTOR_OFFSET))(this);
	}

	::System::Void DAHENFEGGIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_AJKDGFOJFMI_DAHENFEGGIM_OFFSET))(this);
	}

	::System::Void JLKPFIHMMAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_AJKDGFOJFMI_JLKPFIHMMAM_OFFSET))(this);
	}
};
