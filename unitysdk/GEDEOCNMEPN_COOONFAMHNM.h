#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DIEIPDIKCHK;
class HKEJJGKCOOO;
class JJEHMGGDKOL;
namespace MoleMole::Battle { class Entity; }

#define GEDEOCNMEPN_COOONFAMHNM_BDDLKPJOEKN_OFFSET UNITYSDK_OFFSET(0x13C0ABB0)
#define GEDEOCNMEPN_COOONFAMHNM_ONMIECHLPHO_OFFSET UNITYSDK_OFFSET(0x13C0AAC0)
#define GEDEOCNMEPN_COOONFAMHNM__CTOR_OFFSET UNITYSDK_OFFSET(0x13C0AAB0)

inline static constexpr unsigned int GEDEOCNMEPN_COOONFAMHNM_TypeDefinitionIndex = 54386;

class GEDEOCNMEPN_COOONFAMHNM : public ::System::Object
{
public:
	::HKEJJGKCOOO* PLCIPCOGPPD; // 0x10
	::JJEHMGGDKOL* GGALLCOAONN; // 0x18
	::DIEIPDIKCHK* PIBHLGONJNE; // 0x20
	::MoleMole::Battle::Entity* GBHIOJNDKEM; // 0x28
	::UnityEngine::Vector3 CELMIGILBKF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEDEOCNMEPN_COOONFAMHNM__CTOR_OFFSET))(this);
	}

	::System::Void ONMIECHLPHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEDEOCNMEPN_COOONFAMHNM_ONMIECHLPHO_OFFSET))(this);
	}

	::System::Void BDDLKPJOEKN(::JJEHMGGDKOL* JCIJHCHKMAE)
	{
		return ((::System::Void(*)(::PVOID, ::JJEHMGGDKOL*))((::PBYTE)hIl2Cpp + GEDEOCNMEPN_COOONFAMHNM_BDDLKPJOEKN_OFFSET))(this, JCIJHCHKMAE);
	}
};
