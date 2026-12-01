#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMKLHPOFCHL_MKBGPNPLMMF;
namespace MoleMole::Battle { class Entity; }

#define OMKLHPOFCHL_BNLAHNINENC_BLFJBLJAMJJ_OFFSET UNITYSDK_OFFSET(0x148C1ED0)
#define OMKLHPOFCHL_BNLAHNINENC__CTOR_OFFSET UNITYSDK_OFFSET(0x148C1EC0)

inline static constexpr unsigned int OMKLHPOFCHL_BNLAHNINENC_TypeDefinitionIndex = 84930;

class OMKLHPOFCHL_BNLAHNINENC : public ::System::Object
{
public:
	::OMKLHPOFCHL_MKBGPNPLMMF* JOKIHLJDNPP; // 0x10
	::System::Boolean KFOFDIKGLOL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKLHPOFCHL_BNLAHNINENC__CTOR_OFFSET))(this);
	}

	::System::Void BLFJBLJAMJJ(::MoleMole::Battle::Entity* HPLOKKDMELE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OMKLHPOFCHL_BNLAHNINENC_BLFJBLJAMJJ_OFFSET))(this, HPLOKKDMELE);
	}
};
