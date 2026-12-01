#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

namespace System { class String; }

#define PCACCBMCGHM_BLAHOPFCPDF_OFFSET UNITYSDK_OFFSET(0x15388AF0)
#define PCACCBMCGHM_NFLOCLCFMGG_OFFSET UNITYSDK_OFFSET(0x15388C00)
#define PCACCBMCGHM__CCTOR_OFFSET UNITYSDK_OFFSET(0x15388AE0)

inline static constexpr unsigned int PCACCBMCGHM_TypeDefinitionIndex = 76098;

class PCACCBMCGHM : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_MDHKFMGNAMH()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PCACCBMCGHM_TypeDefinitionIndex)->GetStaticField(0x12AE0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PCACCBMCGHM__CCTOR_OFFSET))();
	}

	static ::System::Void BLAHOPFCPDF(::System::Object* FMCGPINOEPE, ::MoleMole::InputActionEvent LKJHCNNEONL, ::System::String* DGJIMEEMOIP, ::System::String* PHMDHAPANBN, ::System::String* GIAJOOIGHFF)
	{
		return ((::System::Void(*)(::System::Object*, ::MoleMole::InputActionEvent, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + PCACCBMCGHM_BLAHOPFCPDF_OFFSET))(FMCGPINOEPE, LKJHCNNEONL, DGJIMEEMOIP, PHMDHAPANBN, GIAJOOIGHFF);
	}

	static ::System::String* NFLOCLCFMGG(::System::Object* FMCGPINOEPE)
	{
		return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + PCACCBMCGHM_NFLOCLCFMGG_OFFSET))(FMCGPINOEPE);
	}
};
