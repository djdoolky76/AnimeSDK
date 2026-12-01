#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JIDIEOAJPLO;
namespace MoleMole { class MonoBuffIcon; }

#define JIDIEOAJPLO_OEAGIFEOKKP_DKAILPBLPGI_OFFSET UNITYSDK_OFFSET(0x1628C5C0)
#define JIDIEOAJPLO_OEAGIFEOKKP_GGJEHCEBEML_OFFSET UNITYSDK_OFFSET(0x1628C640)
#define JIDIEOAJPLO_OEAGIFEOKKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1628C5B0)

inline static constexpr unsigned int JIDIEOAJPLO_OEAGIFEOKKP_TypeDefinitionIndex = 82800;

class JIDIEOAJPLO_OEAGIFEOKKP : public ::System::Object
{
public:
	::JIDIEOAJPLO* FNBOEMNMCMG; // 0x10
	::MoleMole::MonoBuffIcon* IOGEIAJLKIL; // 0x18
	::System::Boolean PKIOFDOCGDM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDIEOAJPLO_OEAGIFEOKKP__CTOR_OFFSET))(this);
	}

	::System::Void DKAILPBLPGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDIEOAJPLO_OEAGIFEOKKP_DKAILPBLPGI_OFFSET))(this);
	}

	::System::Void GGJEHCEBEML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIDIEOAJPLO_OEAGIFEOKKP_GGJEHCEBEML_OFFSET))(this);
	}
};
