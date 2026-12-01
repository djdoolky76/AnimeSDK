#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class ENIAGLGLOMM;
namespace System { class Action; }

#define ENIAGLGLOMM_JHFJNAPMEGN_IEKBOHPOHLM_OFFSET UNITYSDK_OFFSET(0x19B938F0)
#define ENIAGLGLOMM_JHFJNAPMEGN__CTOR_OFFSET UNITYSDK_OFFSET(0x19B938E0)

inline static constexpr unsigned int ENIAGLGLOMM_JHFJNAPMEGN_TypeDefinitionIndex = 74265;

class ENIAGLGLOMM_JHFJNAPMEGN : public ::System::Object
{
public:
	::ENIAGLGLOMM* FNBOEMNMCMG; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_JHFJNAPMEGN__CTOR_OFFSET))(this);
	}

	::System::Void IEKBOHPOHLM(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ENIAGLGLOMM_JHFJNAPMEGN_IEKBOHPOHLM_OFFSET))(this, CEJDBPLDPBK);
	}
};
