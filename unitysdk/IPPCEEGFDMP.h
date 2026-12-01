#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Action; }
namespace System { class String; }

#define IPPCEEGFDMP_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x182456B0)
#define IPPCEEGFDMP_IMEBBKPIOML_OFFSET UNITYSDK_OFFSET(0x182456F0)
#define IPPCEEGFDMP_NJLFFECOMPM_OFFSET UNITYSDK_OFFSET(0x18245670)
#define IPPCEEGFDMP__CTOR_OFFSET UNITYSDK_OFFSET(0x18245790)

inline static constexpr unsigned int IPPCEEGFDMP_TypeDefinitionIndex = 12301;

class IPPCEEGFDMP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPPCEEGFDMP__CTOR_OFFSET))(this);
	}

	::System::String* NJLFFECOMPM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPPCEEGFDMP_NJLFFECOMPM_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPPCEEGFDMP_GCIKCBLGANE_OFFSET))(this);
	}

	::System::Void IMEBBKPIOML(::System::Action* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IPPCEEGFDMP_IMEBBKPIOML_OFFSET))(this, FBOBPCBMJCP);
	}
};
