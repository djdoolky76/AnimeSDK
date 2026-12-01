#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBLENHIIEKO.h"
#include "unitysdk/MoleMole/UICameraAtom.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NIFJNBKJJEF;
class NOGAKBFCBJF;
namespace MoleMole::Config { class ConfigHollowCameraDrag; }
namespace System { class Object; }

#define DLNKICHHINA_CCJAIPLBCFH_OFFSET UNITYSDK_OFFSET(0x1442DA60)
#define DLNKICHHINA_JBGDCLJIBOL_OFFSET UNITYSDK_OFFSET(0x1442DB70)
#define DLNKICHHINA_KDGHAGFHMOL_OFFSET UNITYSDK_OFFSET(0x1442DB80)
#define DLNKICHHINA_LBEMDJJAGNE_OFFSET UNITYSDK_OFFSET(0x1442D8C0)
#define DLNKICHHINA__CTOR_OFFSET UNITYSDK_OFFSET(0x1442DB60)

inline static constexpr unsigned int DLNKICHHINA_TypeDefinitionIndex = 86649;

class DLNKICHHINA : public ::NBLENHIIEKO
{
public:
	::NOGAKBFCBJF* _BNFOIFFIHEM_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLNKICHHINA__CTOR_OFFSET))(this);
	}

	::NIFJNBKJJEF* LBEMDJJAGNE(::Il2CppArray<::System::Object*>* HMJHJIICPOM)
	{
		return ((::NIFJNBKJJEF*(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + DLNKICHHINA_LBEMDJJAGNE_OFFSET))(this, HMJHJIICPOM);
	}

	static ::NOGAKBFCBJF* CCJAIPLBCFH(::MoleMole::UICameraAtom& FIJCKOJJHBC, ::UnityEngine::Vector3& MAAIBLJLLIA, ::MoleMole::Config::ConfigHollowCameraDrag*& OFPFEFGONNJ)
	{
		return ((::NOGAKBFCBJF*(*)(::MoleMole::UICameraAtom&, ::UnityEngine::Vector3&, ::MoleMole::Config::ConfigHollowCameraDrag*&))((::PBYTE)hIl2Cpp + DLNKICHHINA_CCJAIPLBCFH_OFFSET))(FIJCKOJJHBC, MAAIBLJLLIA, OFPFEFGONNJ);
	}

	::System::Void JBGDCLJIBOL(::NOGAKBFCBJF* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::NOGAKBFCBJF*))((::PBYTE)hIl2Cpp + DLNKICHHINA_JBGDCLJIBOL_OFFSET))(this, HNKPIJBBEMN);
	}

	::NOGAKBFCBJF* KDGHAGFHMOL()
	{
		return ((::NOGAKBFCBJF*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLNKICHHINA_KDGHAGFHMOL_OFFSET))(this);
	}
};
