#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define HFBHMKJBKHC_FDEMEEPDJMG_ANGDKMJGDBA_OFFSET UNITYSDK_OFFSET(0x1756E620)
#define HFBHMKJBKHC_FDEMEEPDJMG_CFHJHIEKIEK_OFFSET UNITYSDK_OFFSET(0x1756E680)
#define HFBHMKJBKHC_FDEMEEPDJMG__CTOR_OFFSET UNITYSDK_OFFSET(0x1756E610)

inline static constexpr unsigned int HFBHMKJBKHC_FDEMEEPDJMG_TypeDefinitionIndex = 59645;

class HFBHMKJBKHC_FDEMEEPDJMG : public ::System::Object
{
public:
	::System::Action_1<::CAJPOMFEFDH*>* FBOBPCBMJCP; // 0x10
	::System::Action_1<::CAJPOMFEFDH*>* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBHMKJBKHC_FDEMEEPDJMG__CTOR_OFFSET))(this);
	}

	::System::Void ANGDKMJGDBA(::CAJPOMFEFDH* DFOIDFGKFDP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HFBHMKJBKHC_FDEMEEPDJMG_ANGDKMJGDBA_OFFSET))(this, DFOIDFGKFDP);
	}

	::System::Void CFHJHIEKIEK(::CAJPOMFEFDH* OCJKJCLDNII)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HFBHMKJBKHC_FDEMEEPDJMG_CFHJHIEKIEK_OFFSET))(this, OCJKJCLDNII);
	}
};
