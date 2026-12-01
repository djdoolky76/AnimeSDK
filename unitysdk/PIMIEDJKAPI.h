#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector2.h"

class EPEMNJJDBHM;
class LBCBINPCFGP;
class PIMIEDJKAPI_OFGEIHKHFHN;
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PIMIEDJKAPI_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x16602FD0)
#define PIMIEDJKAPI_COMPARETO_OFFSET UNITYSDK_OFFSET(0x16602B20)
#define PIMIEDJKAPI_MGLHNOMHIPA_OFFSET UNITYSDK_OFFSET(0x16602A80)
#define PIMIEDJKAPI_NMMIOEAPDIG_OFFSET UNITYSDK_OFFSET(0x16602BA0)
#define PIMIEDJKAPI_NOPKGMGMNFO_OFFSET UNITYSDK_OFFSET(0x16602CC0)
#define PIMIEDJKAPI_OKABOFGKALL_OFFSET UNITYSDK_OFFSET(0x16602F40)
#define PIMIEDJKAPI__CTOR_OFFSET UNITYSDK_OFFSET(0x16602890)

inline static constexpr unsigned int PIMIEDJKAPI_TypeDefinitionIndex = 73936;

class PIMIEDJKAPI : public ::System::Object
{
public:
	::PIMIEDJKAPI_OFGEIHKHFHN* CLKMPBBJBBH; // 0x10
	::System::Int32 FOLNGPOPEOF; // 0x18
	::UnityEngine::Vector3 KEEAOKKEBJL; // 0x1C
	::System::UInt32 HMBCOFLAEPE; // 0x28
	::UnityEngine::Vector3 BEPGAMBNGNG; // 0x2C
	::System::Single LEHLBOGJFEO; // 0x38
	::System::UInt32 HCPLBKENEPE; // 0x3C

	::System::Void _ctor(::EPEMNJJDBHM* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::EPEMNJJDBHM*))((::PBYTE)hIl2Cpp + PIMIEDJKAPI__CTOR_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Int32 CompareTo(::PIMIEDJKAPI* AKKLNKEOECJ)
	{
		return ((::System::Int32(*)(::PVOID, ::PIMIEDJKAPI*))((::PBYTE)hIl2Cpp + PIMIEDJKAPI_COMPARETO_OFFSET))(this, AKKLNKEOECJ);
	}

	static ::PIMIEDJKAPI_OFGEIHKHFHN* MGLHNOMHIPA(::EPEMNJJDBHM* FCHGCOHPANN)
	{
		return ((::PIMIEDJKAPI_OFGEIHKHFHN*(*)(::EPEMNJJDBHM*))((::PBYTE)hIl2Cpp + PIMIEDJKAPI_MGLHNOMHIPA_OFFSET))(FCHGCOHPANN);
	}

	::LBCBINPCFGP* NMMIOEAPDIG(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Vector2 FEFLDILBLMD)
	{
		return ((::LBCBINPCFGP*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PIMIEDJKAPI_NMMIOEAPDIG_OFFSET))(this, GKLLGGAELNG, FEFLDILBLMD);
	}

	::UnityEngine::Vector3 NOPKGMGMNFO(::UnityEngine::Vector2 FEFLDILBLMD)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + PIMIEDJKAPI_NOPKGMGMNFO_OFFSET))(this, FEFLDILBLMD);
	}

	::System::Boolean OKABOFGKALL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PIMIEDJKAPI_OKABOFGKALL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::LBCBINPCFGP*>* AOMOFJPKLFK(::System::Int32 AJANEGNNEGN)
	{
		return ((::System::Collections::Generic::List_1<::LBCBINPCFGP*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PIMIEDJKAPI_AOMOFJPKLFK_OFFSET))(this, AJANEGNNEGN);
	}
};
