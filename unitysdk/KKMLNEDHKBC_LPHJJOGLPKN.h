#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KKMLNEDHKBC_LPHJJOGLPKN_FOLMLFJPAEA_OFFSET UNITYSDK_OFFSET(0x17F40380)
#define KKMLNEDHKBC_LPHJJOGLPKN_IHLJEBDJAKO_OFFSET UNITYSDK_OFFSET(0x17F405B0)
#define KKMLNEDHKBC_LPHJJOGLPKN_KHFONLICNPL_OFFSET UNITYSDK_OFFSET(0x17F40C10)
#define KKMLNEDHKBC_LPHJJOGLPKN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17F40D50)
#define KKMLNEDHKBC_LPHJJOGLPKN_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x17F40760)
#define KKMLNEDHKBC_LPHJJOGLPKN__CTOR_OFFSET UNITYSDK_OFFSET(0x17F40310)

inline static constexpr unsigned int KKMLNEDHKBC_LPHJJOGLPKN_TypeDefinitionIndex = 50641;

class KKMLNEDHKBC_LPHJJOGLPKN : public ::System::Object
{
public:
	::System::String* MGPMFJCELHI; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* HFHCPJMHMOH; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* FLFDMJCAPKK; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* FPMNKNGABKH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMLNEDHKBC_LPHJJOGLPKN__CTOR_OFFSET))(this);
	}

	::System::Void FOLMLFJPAEA(::System::Collections::Generic::List_1<::System::Int32>* CPHLKDBGAKG, ::System::String* HEELJAALBGM, ::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* PGPIIIKPCLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>*))((::PBYTE)hIl2Cpp + KKMLNEDHKBC_LPHJJOGLPKN_FOLMLFJPAEA_OFFSET))(this, CPHLKDBGAKG, HEELJAALBGM, PGPIIIKPCLF);
	}

	::System::Boolean IHLJEBDJAKO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMLNEDHKBC_LPHJJOGLPKN_IHLJEBDJAKO_OFFSET))(this);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMLNEDHKBC_LPHJJOGLPKN_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void KHFONLICNPL(::UnityEngine::UI::Extension::UILocalizationText* NAFOGIKJHJI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + KKMLNEDHKBC_LPHJJOGLPKN_KHFONLICNPL_OFFSET))(this, NAFOGIKJHJI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMLNEDHKBC_LPHJJOGLPKN_MJPNJNDNLIE_OFFSET))(this);
	}
};
