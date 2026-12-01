#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AAIINFABJCB_DOGNIFMABFF;
namespace MoleMole::Battle { class Entity; }

#define AAIINFABJCB_MKIGEDHCJFI_JMEIKMJEENI_OFFSET UNITYSDK_OFFSET(0x1CE60EB0)
#define AAIINFABJCB_MKIGEDHCJFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE60EA0)

inline static constexpr unsigned int AAIINFABJCB_MKIGEDHCJFI_TypeDefinitionIndex = 70801;

class AAIINFABJCB_MKIGEDHCJFI : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* FJMKJNLDGLJ; // 0x10
	::AAIINFABJCB_DOGNIFMABFF* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIINFABJCB_MKIGEDHCJFI__CTOR_OFFSET))(this);
	}

	::System::Void JMEIKMJEENI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAIINFABJCB_MKIGEDHCJFI_JMEIKMJEENI_OFFSET))(this);
	}
};
