#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class PKDFEOBJAIC;
namespace System { template <typename T> class Action_1; }

#define BIPOCAIDNOJ_NPNIDMNJBND_JNIKACOJDJH_OFFSET UNITYSDK_OFFSET(0x16A836D0)
#define BIPOCAIDNOJ_NPNIDMNJBND_LILONDIOGEO_OFFSET UNITYSDK_OFFSET(0x16A83740)
#define BIPOCAIDNOJ_NPNIDMNJBND__CTOR_OFFSET UNITYSDK_OFFSET(0x16A836C0)

inline static constexpr unsigned int BIPOCAIDNOJ_NPNIDMNJBND_TypeDefinitionIndex = 51111;

class BIPOCAIDNOJ_NPNIDMNJBND : public ::System::Object
{
public:
	::System::Action_1<::PKDFEOBJAIC*>* FBOBPCBMJCP; // 0x10
	::System::Action_1<::CAJPOMFEFDH*>* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_NPNIDMNJBND__CTOR_OFFSET))(this);
	}

	::System::Void JNIKACOJDJH(::CAJPOMFEFDH* DFOIDFGKFDP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_NPNIDMNJBND_JNIKACOJDJH_OFFSET))(this, DFOIDFGKFDP);
	}

	::System::Void LILONDIOGEO(::CAJPOMFEFDH* OCJKJCLDNII)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_NPNIDMNJBND_LILONDIOGEO_OFFSET))(this, OCJKJCLDNII);
	}
};
