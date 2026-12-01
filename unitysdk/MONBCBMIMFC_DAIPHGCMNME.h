#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class IIIDIAOACIK;
namespace System { template <typename T> class Action_1; }

#define MONBCBMIMFC_DAIPHGCMNME_ALNEIJKGJFC_OFFSET UNITYSDK_OFFSET(0x12785220)
#define MONBCBMIMFC_DAIPHGCMNME__CTOR_OFFSET UNITYSDK_OFFSET(0x12785210)

inline static constexpr unsigned int MONBCBMIMFC_DAIPHGCMNME_TypeDefinitionIndex = 60398;

class MONBCBMIMFC_DAIPHGCMNME : public ::System::Object
{
public:
	::System::Action_1<::IIIDIAOACIK*>* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_DAIPHGCMNME__CTOR_OFFSET))(this);
	}

	::System::Void ALNEIJKGJFC(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_DAIPHGCMNME_ALNEIJKGJFC_OFFSET))(this, KGJJFADDCOI);
	}
};
