#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKOFDPGKIGC.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class AnimatorEvent; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FIJPALFJMMM_FPAIHIOHIAM_OFFSET UNITYSDK_OFFSET(0x19878810)
#define FIJPALFJMMM_KJNBHOFAJPG_OFFSET UNITYSDK_OFFSET(0x198789F0)
#define FIJPALFJMMM__CCTOR_OFFSET UNITYSDK_OFFSET(0x19878740)
#define FIJPALFJMMM__CTOR_OFFSET UNITYSDK_OFFSET(0x19878730)

inline static constexpr unsigned int FIJPALFJMMM_TypeDefinitionIndex = 43974;

class FIJPALFJMMM : public ::System::Object
{
public:
	static ::MoleMole::Config::AnimatorEvent** StaticGet_CLDMBBMDNAG()
	{
		return (::MoleMole::Config::AnimatorEvent**)Il2CppClass::FromTypeDefinitionIndex(FIJPALFJMMM_TypeDefinitionIndex)->GetStaticField(0x53F40);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::CKOFDPGKIGC>** StaticGet_EKBNDPMFBGA()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::CKOFDPGKIGC>**)Il2CppClass::FromTypeDefinitionIndex(FIJPALFJMMM_TypeDefinitionIndex)->GetStaticField(0x53F48);
	}
	static ::System::Boolean* StaticGet_DGEJFIFCBKJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FIJPALFJMMM_TypeDefinitionIndex)->GetStaticField(0x150E0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIJPALFJMMM__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FIJPALFJMMM__CCTOR_OFFSET))();
	}

	static ::CKOFDPGKIGC FPAIHIOHIAM(::MoleMole::Config::AnimatorEvent* FANKJIKKAJJ)
	{
		return ((::CKOFDPGKIGC(*)(::MoleMole::Config::AnimatorEvent*))((::PBYTE)hIl2Cpp + FIJPALFJMMM_FPAIHIOHIAM_OFFSET))(FANKJIKKAJJ);
	}

	static ::CKOFDPGKIGC KJNBHOFAJPG(::MoleMole::Config::AnimatorEvent* FANKJIKKAJJ)
	{
		return ((::CKOFDPGKIGC(*)(::MoleMole::Config::AnimatorEvent*))((::PBYTE)hIl2Cpp + FIJPALFJMMM_KJNBHOFAJPG_OFFSET))(FANKJIKKAJJ);
	}
};
