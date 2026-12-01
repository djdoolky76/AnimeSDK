#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class PDOOLGLMKID;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define PMNLBIAGLPA_AHIGCJIHHPL_CFJAHKBCNJM_OFFSET UNITYSDK_OFFSET(0x14AA1E60)
#define PMNLBIAGLPA_AHIGCJIHHPL_DLCCFKAMOCE_OFFSET UNITYSDK_OFFSET(0x14AA22B0)
#define PMNLBIAGLPA_AHIGCJIHHPL_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x14AA23A0)
#define PMNLBIAGLPA_AHIGCJIHHPL_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x14AA1990)
#define PMNLBIAGLPA_AHIGCJIHHPL__CTOR_OFFSET UNITYSDK_OFFSET(0x14AA1890)

inline static constexpr unsigned int PMNLBIAGLPA_AHIGCJIHHPL_TypeDefinitionIndex = 48472;

class PMNLBIAGLPA_AHIGCJIHHPL : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::PDOOLGLMKID*>* KHKFAJBIGOJ; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::Foundation::Coroutine::CoroutineHandle>* PBGGALJAPEF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMNLBIAGLPA_AHIGCJIHHPL__CTOR_OFFSET))(this);
	}

	::System::Void CFJAHKBCNJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMNLBIAGLPA_AHIGCJIHHPL_CFJAHKBCNJM_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* DLCCFKAMOCE(::System::String* GJAIDBBKNBF, ::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Single GCLGPANBPLF, ::System::Single CPEPAIMGIKF)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PMNLBIAGLPA_AHIGCJIHHPL_DLCCFKAMOCE_OFFSET))(this, GJAIDBBKNBF, FAMHCMKDHNF, GCLGPANBPLF, CPEPAIMGIKF);
	}

	::System::Void FCMCFAJKCED(::System::String* GJAIDBBKNBF, ::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + PMNLBIAGLPA_AHIGCJIHHPL_FCMCFAJKCED_OFFSET))(this, GJAIDBBKNBF, FAMHCMKDHNF, GCLGPANBPLF);
	}

	::System::Void KEEAOKKEBJL(::System::String* GJAIDBBKNBF, ::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Single GCLGPANBPLF, ::System::Single CPEPAIMGIKF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PMNLBIAGLPA_AHIGCJIHHPL_KEEAOKKEBJL_OFFSET))(this, GJAIDBBKNBF, FAMHCMKDHNF, GCLGPANBPLF, CPEPAIMGIKF);
	}
};
