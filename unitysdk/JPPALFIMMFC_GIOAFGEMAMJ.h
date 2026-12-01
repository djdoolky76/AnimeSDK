#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BAOFILPHGHP;
namespace MoleMole::Battle { class Entity; }

#define JPPALFIMMFC_GIOAFGEMAMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x182A2720)

inline static constexpr unsigned int JPPALFIMMFC_GIOAFGEMAMJ_TypeDefinitionIndex = 92548;

class JPPALFIMMFC_GIOAFGEMAMJ : public ::System::Object
{
public:
	::BAOFILPHGHP* CKIBKCOOHPF; // 0x10
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x18
	::System::Single EKLNBFKHIGB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPALFIMMFC_GIOAFGEMAMJ__CTOR_OFFSET))(this);
	}
};
