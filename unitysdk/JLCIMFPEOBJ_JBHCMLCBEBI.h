#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JLCIMFPEOBJ;
class MMBBJPKNCOJ;
namespace System { class Action; }

#define JLCIMFPEOBJ_JBHCMLCBEBI_ACLAPALKCAL_OFFSET UNITYSDK_OFFSET(0xFED51B0)
#define JLCIMFPEOBJ_JBHCMLCBEBI_IBODJFJAENM_OFFSET UNITYSDK_OFFSET(0xFED5020)
#define JLCIMFPEOBJ_JBHCMLCBEBI__CTOR_OFFSET UNITYSDK_OFFSET(0xFED5010)

inline static constexpr unsigned int JLCIMFPEOBJ_JBHCMLCBEBI_TypeDefinitionIndex = 77920;

class JLCIMFPEOBJ_JBHCMLCBEBI : public ::System::Object
{
public:
	::System::Action* DKNPACKFMGM; // 0x10
	::JLCIMFPEOBJ* FNBOEMNMCMG; // 0x18
	::MMBBJPKNCOJ* JFOCNGJBBPF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLCIMFPEOBJ_JBHCMLCBEBI__CTOR_OFFSET))(this);
	}

	::System::Void IBODJFJAENM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLCIMFPEOBJ_JBHCMLCBEBI_IBODJFJAENM_OFFSET))(this);
	}

	::System::Void ACLAPALKCAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLCIMFPEOBJ_JBHCMLCBEBI_ACLAPALKCAL_OFFSET))(this);
	}
};
