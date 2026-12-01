#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class HHDOGHBJLPF;
namespace System { class Action; }

#define FCJLCKKCMIP_NMNLGMOMMNC_EBNHAHPKIBH_OFFSET UNITYSDK_OFFSET(0x16021EA0)
#define FCJLCKKCMIP_NMNLGMOMMNC_ILGOAECLJBD_OFFSET UNITYSDK_OFFSET(0x16021EF0)
#define FCJLCKKCMIP_NMNLGMOMMNC__CTOR_OFFSET UNITYSDK_OFFSET(0x16021E90)

inline static constexpr unsigned int FCJLCKKCMIP_NMNLGMOMMNC_TypeDefinitionIndex = 54983;

class FCJLCKKCMIP_NMNLGMOMMNC : public ::System::Object
{
public:
	::HHDOGHBJLPF* KHHACOIELBG; // 0x10
	::System::Action* DKNPACKFMGM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_NMNLGMOMMNC__CTOR_OFFSET))(this);
	}

	::System::Void EBNHAHPKIBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_NMNLGMOMMNC_EBNHAHPKIBH_OFFSET))(this);
	}

	::System::Void ILGOAECLJBD(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_NMNLGMOMMNC_ILGOAECLJBD_OFFSET))(this, KGJJFADDCOI);
	}
};
