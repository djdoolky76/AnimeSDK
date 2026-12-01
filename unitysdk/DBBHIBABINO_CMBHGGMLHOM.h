#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class DBBHIBABINO;
class FHDNMOPEPKI;
namespace System { class Action; }

#define DBBHIBABINO_CMBHGGMLHOM_AOBOMJPPHAN_OFFSET UNITYSDK_OFFSET(0x17644630)
#define DBBHIBABINO_CMBHGGMLHOM_MJDCCPPOKKO_OFFSET UNITYSDK_OFFSET(0x17644640)
#define DBBHIBABINO_CMBHGGMLHOM__CTOR_OFFSET UNITYSDK_OFFSET(0x17644620)

inline static constexpr unsigned int DBBHIBABINO_CMBHGGMLHOM_TypeDefinitionIndex = 42411;

class DBBHIBABINO_CMBHGGMLHOM : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18
	::DBBHIBABINO* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBHIBABINO_CMBHGGMLHOM__CTOR_OFFSET))(this);
	}

	::System::Void AOBOMJPPHAN(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DBBHIBABINO_CMBHGGMLHOM_AOBOMJPPHAN_OFFSET))(this, DLJMODDIHLD);
	}

	::System::Void MJDCCPPOKKO(::FHDNMOPEPKI* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::FHDNMOPEPKI*))((::PBYTE)hIl2Cpp + DBBHIBABINO_CMBHGGMLHOM_MJDCCPPOKKO_OFFSET))(this, KGJJFADDCOI);
	}
};
