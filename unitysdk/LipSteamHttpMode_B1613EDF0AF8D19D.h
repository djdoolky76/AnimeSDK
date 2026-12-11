#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define LIPSTEAMHTTPMODE_B1613EDF0AF8D19D_A589AE4FFD46EB78_OFFSET UNITYSDK_OFFSET(0xC3FFD40)
#define LIPSTEAMHTTPMODE_B1613EDF0AF8D19D_A8859AE47F9E9B9A_OFFSET UNITYSDK_OFFSET(0xC3FFD90)
#define LIPSTEAMHTTPMODE_B1613EDF0AF8D19D_ABA7A214184FB7D8_OFFSET UNITYSDK_OFFSET(0xC3FFD20)
#define LIPSTEAMHTTPMODE_B1613EDF0AF8D19D_B2EDF61BF703B3F1_OFFSET UNITYSDK_OFFSET(0xC3FFD50)
#define LIPSTEAMHTTPMODE_B1613EDF0AF8D19D_BCA1B227233A53E2_OFFSET UNITYSDK_OFFSET(0xC3FFD60)
#define LIPSTEAMHTTPMODE_B1613EDF0AF8D19D_E1EC46577FCFA6DE_OFFSET UNITYSDK_OFFSET(0xC3FFD70)
#define LIPSTEAMHTTPMODE_B1613EDF0AF8D19D_EC1F6E95D9C0C41F_OFFSET UNITYSDK_OFFSET(0xC3FFD30)
#define LIPSTEAMHTTPMODE_B1613EDF0AF8D19D_F430C198634BD050_OFFSET UNITYSDK_OFFSET(0xC3FFD80)
#define LIPSTEAMHTTPMODE_B1613EDF0AF8D19D__CTOR_OFFSET UNITYSDK_OFFSET(0xC3FFDA0)

inline static constexpr unsigned int LipSteamHttpMode_B1613EDF0AF8D19D_TypeDefinitionIndex = 12779;

class LipSteamHttpMode_B1613EDF0AF8D19D : public ::System::Object
{
public:
	::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* EBC974D95B3DE24C; // 0x10
	::System::Collections::Generic::IList_1<::System::String*>* F4114126FF03E47E; // 0x18
	::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Collections::Generic::IList_1<::System::Single>*>* F8C668B45527C5B0; // 0x20
	::System::Int32 B768CA78080FEF82; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTEAMHTTPMODE_B1613EDF0AF8D19D__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* ABA7A214184FB7D8()
	{
		return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTEAMHTTPMODE_B1613EDF0AF8D19D_ABA7A214184FB7D8_OFFSET))(this);
	}

	::System::Void EC1F6E95D9C0C41F(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + LIPSTEAMHTTPMODE_B1613EDF0AF8D19D_EC1F6E95D9C0C41F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 A589AE4FFD46EB78()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTEAMHTTPMODE_B1613EDF0AF8D19D_A589AE4FFD46EB78_OFFSET))(this);
	}

	::System::Void B2EDF61BF703B3F1(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LIPSTEAMHTTPMODE_B1613EDF0AF8D19D_B2EDF61BF703B3F1_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Collections::Generic::IList_1<::System::Single>*>* BCA1B227233A53E2()
	{
		return ((::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Collections::Generic::IList_1<::System::Single>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTEAMHTTPMODE_B1613EDF0AF8D19D_BCA1B227233A53E2_OFFSET))(this);
	}

	::System::Void E1EC46577FCFA6DE(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Collections::Generic::IList_1<::System::Single>*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::Collections::Generic::IList_1<::System::Single>*>*))((::PBYTE)hIl2Cpp + LIPSTEAMHTTPMODE_B1613EDF0AF8D19D_E1EC46577FCFA6DE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Collections::Generic::IList_1<::System::String*>* F430C198634BD050()
	{
		return ((::System::Collections::Generic::IList_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTEAMHTTPMODE_B1613EDF0AF8D19D_F430C198634BD050_OFFSET))(this);
	}

	::System::Void A8859AE47F9E9B9A(::System::Collections::Generic::IList_1<::System::String*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::String*>*))((::PBYTE)hIl2Cpp + LIPSTEAMHTTPMODE_B1613EDF0AF8D19D_A8859AE47F9E9B9A_OFFSET))(this, E195662459BB85EA);
	}
};
