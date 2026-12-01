#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBHGBBPGIDE;
class UIControllerExtensionData;
namespace System { class String; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BKIILMFOJJE_KBBOEHBGIOA_OFFSET UNITYSDK_OFFSET(0x1677DEC0)
#define BKIILMFOJJE_NGFJFEFEBIF_OFFSET UNITYSDK_OFFSET(0x1677E700)
#define BKIILMFOJJE__CTOR_OFFSET UNITYSDK_OFFSET(0x1677DEB0)

inline static constexpr unsigned int BKIILMFOJJE_TypeDefinitionIndex = 61768;

class BKIILMFOJJE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKIILMFOJJE__CTOR_OFFSET))(this);
	}

	static ::System::Void KBBOEHBGIOA(::FBHGBBPGIDE* MIGEJFFOLIJ, ::System::String* JGNAPECBIGJ)
	{
		return ((::System::Void(*)(::FBHGBBPGIDE*, ::System::String*))((::PBYTE)hIl2Cpp + BKIILMFOJJE_KBBOEHBGIOA_OFFSET))(MIGEJFFOLIJ, JGNAPECBIGJ);
	}

	static ::System::Void NGFJFEFEBIF(::UnityEngine::UI::Extension::UILocalizationText* KGCEBLMAJAJ, ::System::Boolean GCAEOBPKAEA, ::UIControllerExtensionData* GJIONPCPLGO)
	{
		return ((::System::Void(*)(::UnityEngine::UI::Extension::UILocalizationText*, ::System::Boolean, ::UIControllerExtensionData*))((::PBYTE)hIl2Cpp + BKIILMFOJJE_NGFJFEFEBIF_OFFSET))(KGCEBLMAJAJ, GCAEOBPKAEA, GJIONPCPLGO);
	}
};
