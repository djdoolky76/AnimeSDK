#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IKMIHOFFGEK_OCOFKNHLGAG;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define IKMIHOFFGEK_LFDBPNLDKMB_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x13C7BBF0)
#define IKMIHOFFGEK_LFDBPNLDKMB_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x13C7BBA0)
#define IKMIHOFFGEK_LFDBPNLDKMB_HACHJAAAFHH_OFFSET UNITYSDK_OFFSET(0x13C7BD60)
#define IKMIHOFFGEK_LFDBPNLDKMB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x13C7B670)
#define IKMIHOFFGEK_LFDBPNLDKMB__CTOR_OFFSET UNITYSDK_OFFSET(0x13C7B5A0)

inline static constexpr unsigned int IKMIHOFFGEK_LFDBPNLDKMB_TypeDefinitionIndex = 88213;

class IKMIHOFFGEK_LFDBPNLDKMB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* MPFAKIAKBKI; // 0x10
	::IKMIHOFFGEK_OCOFKNHLGAG* ABMIKPDBKNF; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* GHNKICKAGMH; // 0x20
	::System::Boolean BFGPKJICFOD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMIHOFFGEK_LFDBPNLDKMB__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMIHOFFGEK_LFDBPNLDKMB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void CBKLCIHLEOA(::IKMIHOFFGEK_OCOFKNHLGAG* BEBNCHJNBEF)
	{
		return ((::System::Void(*)(::PVOID, ::IKMIHOFFGEK_OCOFKNHLGAG*))((::PBYTE)hIl2Cpp + IKMIHOFFGEK_LFDBPNLDKMB_CBKLCIHLEOA_OFFSET))(this, BEBNCHJNBEF);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMIHOFFGEK_LFDBPNLDKMB_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void HACHJAAAFHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMIHOFFGEK_LFDBPNLDKMB_HACHJAAAFHH_OFFSET))(this);
	}
};
