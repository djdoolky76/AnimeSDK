#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHGIEGMOPHL.h"

class FLIAIFKGEGI;
class MDBEEJMAGHM;
namespace MoleMole::Config { class ConfigHollowChessboard; }

#define NHEHMKHMNCN_JKNEKNHHBGH_OFFSET UNITYSDK_OFFSET(0x17013000)
#define NHEHMKHMNCN_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x17012FA0)
#define NHEHMKHMNCN__CTOR_OFFSET UNITYSDK_OFFSET(0x17012F90)

inline static constexpr unsigned int NHEHMKHMNCN_TypeDefinitionIndex = 49568;

class NHEHMKHMNCN : public ::BHGIEGMOPHL
{
public:
	::FLIAIFKGEGI* BMLMBMKLCKJ; // 0x10
	::MDBEEJMAGHM* FPEIJNCKPOG; // 0x18
	::MoleMole::Config::ConfigHollowChessboard* LJPJINFNOOF; // 0x20

	::System::Void _ctor(::FLIAIFKGEGI* GBPGCMJNHGC, ::MoleMole::Config::ConfigHollowChessboard* HBJOMBHDEDL, ::MDBEEJMAGHM* LPCGOFLANME)
	{
		return ((::System::Void(*)(::PVOID, ::FLIAIFKGEGI*, ::MoleMole::Config::ConfigHollowChessboard*, ::MDBEEJMAGHM*))((::PBYTE)hIl2Cpp + NHEHMKHMNCN__CTOR_OFFSET))(this, GBPGCMJNHGC, HBJOMBHDEDL, LPCGOFLANME);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NHEHMKHMNCN_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean JKNEKNHHBGH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHEHMKHMNCN_JKNEKNHHBGH_OFFSET))(this);
	}
};
