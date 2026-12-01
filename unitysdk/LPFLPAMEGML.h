#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGIPDGHNLCF.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

class LKLHAFDPNIC;
namespace MoleMole::Battle { class Entity; }

#define LPFLPAMEGML_BBEEOJBMAAJ_OFFSET UNITYSDK_OFFSET(0x12E70FA0)
#define LPFLPAMEGML_KOHFKNMDHDL_OFFSET UNITYSDK_OFFSET(0x12E71A70)
#define LPFLPAMEGML_NLMMIDGLNEF_OFFSET UNITYSDK_OFFSET(0x12E70F50)
#define LPFLPAMEGML__CTOR_OFFSET UNITYSDK_OFFSET(0x12E70F00)

inline static constexpr unsigned int LPFLPAMEGML_TypeDefinitionIndex = 63552;

class LPFLPAMEGML : public ::GGIPDGHNLCF
{
public:
	::Il2CppArray<::UnityEngine::RaycastHit>* GCKBJCHKAJF; // 0x40
	::System::Single BJNNJGHIOMM; // 0x48
	::System::Single JLGCEIEBFLB; // 0x4C
	::System::Single PMHGODFCBPE; // 0x50

	::System::Void _ctor(::MoleMole::Battle::Entity* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LPFLPAMEGML__CTOR_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Int32 NLMMIDGLNEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFLPAMEGML_NLMMIDGLNEF_OFFSET))(this);
	}

	::UnityEngine::Vector3 BBEEOJBMAAJ(::LKLHAFDPNIC* PHHDCIKMJBO)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::LKLHAFDPNIC*))((::PBYTE)hIl2Cpp + LPFLPAMEGML_BBEEOJBMAAJ_OFFSET))(this, PHHDCIKMJBO);
	}

	::UnityEngine::Vector3 KOHFKNMDHDL(::UnityEngine::Vector3 KOJOGEIJCOL, ::UnityEngine::Vector3 AEGJACPEOBI)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LPFLPAMEGML_KOHFKNMDHDL_OFFSET))(this, KOJOGEIJCOL, AEGJACPEOBI);
	}
};
