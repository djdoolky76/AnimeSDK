#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class GINNMLPEDKH;
namespace System { class String; }
template <typename T> class OFFOKECEPFF_1;

#define AKMHELBEMCO_IHFEMHAMIFB_OFFSET UNITYSDK_OFFSET(0x1CE88240)
#define AKMHELBEMCO_JEAOHPKMNNO_OFFSET UNITYSDK_OFFSET(0x1CE884D0)
#define AKMHELBEMCO_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1CE88390)
#define AKMHELBEMCO_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1CE88190)
#define AKMHELBEMCO_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x1CE88320)
#define AKMHELBEMCO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE88230)

inline static constexpr unsigned int AKMHELBEMCO_TypeDefinitionIndex = 69516;

class AKMHELBEMCO : public ::NDJMLGEEHAC
{
public:
	// static const ::System::Int32 FBLIAIBFMNC = -0x1; // 0x0
	::OFFOKECEPFF_1<::System::Boolean>* FPPAFJDJKDL; // 0x88
	::OFFOKECEPFF_1<::System::Int32>* NFLHBJPFDOL; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMHELBEMCO__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMHELBEMCO_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Boolean IHFEMHAMIFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMHELBEMCO_IHFEMHAMIFB_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMHELBEMCO_PFMAFENEIKJ_OFFSET))(this);
	}

	::GINNMLPEDKH* OLCNOHFOOAE()
	{
		return ((::GINNMLPEDKH*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMHELBEMCO_OLCNOHFOOAE_OFFSET))(this);
	}

	::System::Boolean JEAOHPKMNNO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMHELBEMCO_JEAOHPKMNNO_OFFSET))(this);
	}
};
