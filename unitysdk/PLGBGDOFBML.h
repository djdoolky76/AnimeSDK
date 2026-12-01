#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/DKBHIPOBIJC.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIMainCitySidebarContext; }
namespace System { class String; }
template <typename T> class PGMHFOFPNIN_1;

#define PLGBGDOFBML_CMJBACBPICN_OFFSET UNITYSDK_OFFSET(0x18041600)
#define PLGBGDOFBML_DIDFEPLMOKK_OFFSET UNITYSDK_OFFSET(0x18041BE0)
#define PLGBGDOFBML_DOGCNDEIAPP_OFFSET UNITYSDK_OFFSET(0x18041750)
#define PLGBGDOFBML_EHEHBJMMIEG_OFFSET UNITYSDK_OFFSET(0x18041CF0)
#define PLGBGDOFBML_GFBJNHDKPFD_OFFSET UNITYSDK_OFFSET(0x18041A10)
#define PLGBGDOFBML_GGIJBKNEJME_OFFSET UNITYSDK_OFFSET(0x18041C40)
#define PLGBGDOFBML_GHGCOAIJGPE_OFFSET UNITYSDK_OFFSET(0x18041770)
#define PLGBGDOFBML_HDHJHKANGIC_OFFSET UNITYSDK_OFFSET(0x18041F10)
#define PLGBGDOFBML_NEPKDJOFBJK_OFFSET UNITYSDK_OFFSET(0x18041760)
#define PLGBGDOFBML_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x18040FE0)
#define PLGBGDOFBML__CCTOR_OFFSET UNITYSDK_OFFSET(0x180415C0)
#define PLGBGDOFBML__CTOR_OFFSET UNITYSDK_OFFSET(0x18041570)

inline static constexpr unsigned int PLGBGDOFBML_TypeDefinitionIndex = 66775;

class PLGBGDOFBML : public ::DPIOKDHLOJJ
{
public:
	static ::System::String** StaticGet_PIEAFOBBENK()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(PLGBGDOFBML_TypeDefinitionIndex)->GetStaticField(0x330A0);
	}
	// static const ::System::String* KBDHFMMNFAI; // 0x0
	::PGMHFOFPNIN_1<::System::Int32>* CEDGOLKGNFG; // 0x50
	::PGMHFOFPNIN_1<::System::Boolean>* KDMDBPKFMKE; // 0x58
	::PGMHFOFPNIN_1<::MoleMole::UIMainCitySidebarContext*>* CKBOMHMGDEE; // 0x60
	::System::Boolean _GOIJKBNOIBL_k__BackingField; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLGBGDOFBML__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLGBGDOFBML__CCTOR_OFFSET))();
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + PLGBGDOFBML_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void CMJBACBPICN(::MoleMole::UIMainCitySidebarContext* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIMainCitySidebarContext*))((::PBYTE)hIl2Cpp + PLGBGDOFBML_CMJBACBPICN_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean DOGCNDEIAPP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PLGBGDOFBML_DOGCNDEIAPP_OFFSET))(this);
	}

	::System::Void NEPKDJOFBJK(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PLGBGDOFBML_NEPKDJOFBJK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GHGCOAIJGPE(::DKBHIPOBIJC& MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + PLGBGDOFBML_GHGCOAIJGPE_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void GFBJNHDKPFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLGBGDOFBML_GFBJNHDKPFD_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* DIDFEPLMOKK()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLGBGDOFBML_DIDFEPLMOKK_OFFSET))(this);
	}

	::System::Boolean GGIJBKNEJME()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PLGBGDOFBML_GGIJBKNEJME_OFFSET))(this);
	}

	::System::Void EHEHBJMMIEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLGBGDOFBML_EHEHBJMMIEG_OFFSET))(this);
	}

	::System::Void HDHJHKANGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLGBGDOFBML_HDHJHKANGIC_OFFSET))(this);
	}
};
