#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Action; }
namespace System { class String; }

#define DODCJBHFMFD_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x174EC850)
#define DODCJBHFMFD_IMEBBKPIOML_OFFSET UNITYSDK_OFFSET(0x174EC890)
#define DODCJBHFMFD_NJLFFECOMPM_OFFSET UNITYSDK_OFFSET(0x174EC810)
#define DODCJBHFMFD__CTOR_OFFSET UNITYSDK_OFFSET(0x174EC930)

inline static constexpr unsigned int DODCJBHFMFD_TypeDefinitionIndex = 16147;

class DODCJBHFMFD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DODCJBHFMFD__CTOR_OFFSET))(this);
	}

	::System::String* NJLFFECOMPM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DODCJBHFMFD_NJLFFECOMPM_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DODCJBHFMFD_GCIKCBLGANE_OFFSET))(this);
	}

	::System::Void IMEBBKPIOML(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + DODCJBHFMFD_IMEBBKPIOML_OFFSET))(this, FBOBPCBMJCP);
	}
};
