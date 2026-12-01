#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGIPDGHNLCF.h"
#include "unitysdk/UnityEngine/Vector3.h"

class GMLFLFANBOK;
class LKLHAFDPNIC;
class MNAAEEIBKEJ;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OMFIEJDNMBO_BBEEOJBMAAJ_OFFSET UNITYSDK_OFFSET(0x14A21970)
#define OMFIEJDNMBO_EFMHCOBLKKL_OFFSET UNITYSDK_OFFSET(0x14A226C0)
#define OMFIEJDNMBO_GFNJPAEHMDA_OFFSET UNITYSDK_OFFSET(0x14A228E0)
#define OMFIEJDNMBO_NLMMIDGLNEF_OFFSET UNITYSDK_OFFSET(0x14A21920)
#define OMFIEJDNMBO__CTOR_OFFSET UNITYSDK_OFFSET(0x14A216E0)

inline static constexpr unsigned int OMFIEJDNMBO_TypeDefinitionIndex = 68345;

class OMFIEJDNMBO : public ::GGIPDGHNLCF
{
public:
	::MNAAEEIBKEJ* LDMBIMJOKPI; // 0x40
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* DFNIEFGOIJL; // 0x48
	::System::Collections::Generic::List_1<::GMLFLFANBOK*>* HAMIGGBAHML; // 0x50
	::GMLFLFANBOK* KFFKBDFNEEI; // 0x58
	::NPMDJLIFFLE* OFBIHBJCLGD; // 0x60
	::System::Single PMHGODFCBPE; // 0x68

	::System::Void _ctor(::MoleMole::Battle::Entity* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OMFIEJDNMBO__CTOR_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Int32 NLMMIDGLNEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMFIEJDNMBO_NLMMIDGLNEF_OFFSET))(this);
	}

	::UnityEngine::Vector3 BBEEOJBMAAJ(::LKLHAFDPNIC* PHHDCIKMJBO)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::LKLHAFDPNIC*))((::PBYTE)hIl2Cpp + OMFIEJDNMBO_BBEEOJBMAAJ_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Boolean EFMHCOBLKKL(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* FDLNHIDIGHA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + OMFIEJDNMBO_EFMHCOBLKKL_OFFSET))(this, FDLNHIDIGHA);
	}

	::System::Boolean GFNJPAEHMDA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OMFIEJDNMBO_GFNJPAEHMDA_OFFSET))(this);
	}
};
