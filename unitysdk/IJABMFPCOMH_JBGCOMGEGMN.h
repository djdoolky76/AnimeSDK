#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FHDNMOPEPKI;
namespace System { class Action; }

#define IJABMFPCOMH_JBGCOMGEGMN_AOBOMJPPHAN_OFFSET UNITYSDK_OFFSET(0x1CB3D000)
#define IJABMFPCOMH_JBGCOMGEGMN_MJDCCPPOKKO_OFFSET UNITYSDK_OFFSET(0x1CB3CFF0)
#define IJABMFPCOMH_JBGCOMGEGMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB3CFE0)

inline static constexpr unsigned int IJABMFPCOMH_JBGCOMGEGMN_TypeDefinitionIndex = 88921;

class IJABMFPCOMH_JBGCOMGEGMN : public ::System::Object
{
public:
	::System::Action* BIOHJAKCKMP; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJABMFPCOMH_JBGCOMGEGMN__CTOR_OFFSET))(this);
	}

	::System::Void MJDCCPPOKKO(::FHDNMOPEPKI* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::FHDNMOPEPKI*))((::PBYTE)hIl2Cpp + IJABMFPCOMH_JBGCOMGEGMN_MJDCCPPOKKO_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void AOBOMJPPHAN(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + IJABMFPCOMH_JBGCOMGEGMN_AOBOMJPPHAN_OFFSET))(this, DLJMODDIHLD);
	}
};
