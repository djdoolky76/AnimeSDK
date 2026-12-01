#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KKMLNEDHKBC_CPBKODGKEJB_BBALJIGOGDP_OFFSET UNITYSDK_OFFSET(0x16B9E7E0)
#define KKMLNEDHKBC_CPBKODGKEJB_FOLMLFJPAEA_OFFSET UNITYSDK_OFFSET(0x16B9DFB0)
#define KKMLNEDHKBC_CPBKODGKEJB_JAEGMACNKDD_OFFSET UNITYSDK_OFFSET(0x16B9E1C0)
#define KKMLNEDHKBC_CPBKODGKEJB_KHFONLICNPL_OFFSET UNITYSDK_OFFSET(0x16B9E460)
#define KKMLNEDHKBC_CPBKODGKEJB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16B9DD20)
#define KKMLNEDHKBC_CPBKODGKEJB_NEEPDNJDOEE_OFFSET UNITYSDK_OFFSET(0x16B9E5A0)
#define KKMLNEDHKBC_CPBKODGKEJB__CTOR_OFFSET UNITYSDK_OFFSET(0x16B9DC80)

inline static constexpr unsigned int KKMLNEDHKBC_CPBKODGKEJB_TypeDefinitionIndex = 50638;

class KKMLNEDHKBC_CPBKODGKEJB : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* IPNMIAFGEPC; // 0x10
	::System::String* MGPMFJCELHI; // 0x18
	::System::Int32 INPKKKCABOG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMLNEDHKBC_CPBKODGKEJB__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMLNEDHKBC_CPBKODGKEJB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void FOLMLFJPAEA(::System::Int32 AHEDHBGOHIG, ::System::String* HEELJAALBGM, ::System::Collections::Generic::List_1<::System::Object*>* PGPIIIKPCLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KKMLNEDHKBC_CPBKODGKEJB_FOLMLFJPAEA_OFFSET))(this, AHEDHBGOHIG, HEELJAALBGM, PGPIIIKPCLF);
	}

	::System::Void JAEGMACNKDD(::System::Int32 BIIPOGOMLCE, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KKMLNEDHKBC_CPBKODGKEJB_JAEGMACNKDD_OFFSET))(this, BIIPOGOMLCE, HNKPIJBBEMN);
	}

	::System::Void NEEPDNJDOEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMLNEDHKBC_CPBKODGKEJB_NEEPDNJDOEE_OFFSET))(this);
	}

	::System::Void KHFONLICNPL(::UnityEngine::UI::Extension::UILocalizationText* NAFOGIKJHJI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + KKMLNEDHKBC_CPBKODGKEJB_KHFONLICNPL_OFFSET))(this, NAFOGIKJHJI);
	}

	::System::String* BBALJIGOGDP(::System::Int32 BIIPOGOMLCE)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KKMLNEDHKBC_CPBKODGKEJB_BBALJIGOGDP_OFFSET))(this, BIIPOGOMLCE);
	}
};
