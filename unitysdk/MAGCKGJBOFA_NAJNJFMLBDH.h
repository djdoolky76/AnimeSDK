#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KGMCGCDJNIA;
class MAGCKGJBOFA;
class OMAEGAOCBAK;

#define MAGCKGJBOFA_NAJNJFMLBDH_AKFJHKCHNCM_OFFSET UNITYSDK_OFFSET(0x1D5AAA70)
#define MAGCKGJBOFA_NAJNJFMLBDH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D5AAA60)

inline static constexpr unsigned int MAGCKGJBOFA_NAJNJFMLBDH_TypeDefinitionIndex = 86370;

class MAGCKGJBOFA_NAJNJFMLBDH : public ::System::Object
{
public:
	::MAGCKGJBOFA* NBLDDODFCDJ; // 0x10
	::OMAEGAOCBAK* MDIHJBGLGDA; // 0x18
	::KGMCGCDJNIA* FCHGCOHPANN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGCKGJBOFA_NAJNJFMLBDH__CTOR_OFFSET))(this);
	}

	::OMAEGAOCBAK* AKFJHKCHNCM(::System::Int32 NAOOJMBJMCH)
	{
		return ((::OMAEGAOCBAK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MAGCKGJBOFA_NAJNJFMLBDH_AKFJHKCHNCM_OFFSET))(this, NAOOJMBJMCH);
	}
};
