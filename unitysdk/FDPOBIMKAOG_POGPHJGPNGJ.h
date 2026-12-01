#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FDPOBIMKAOG;
class MMBBJPKNCOJ;

#define FDPOBIMKAOG_POGPHJGPNGJ_IBODJFJAENM_OFFSET UNITYSDK_OFFSET(0x184D0900)
#define FDPOBIMKAOG_POGPHJGPNGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x184D08F0)

inline static constexpr unsigned int FDPOBIMKAOG_POGPHJGPNGJ_TypeDefinitionIndex = 68817;

class FDPOBIMKAOG_POGPHJGPNGJ : public ::System::Object
{
public:
	::FDPOBIMKAOG* FNBOEMNMCMG; // 0x10
	::MMBBJPKNCOJ* JFOCNGJBBPF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDPOBIMKAOG_POGPHJGPNGJ__CTOR_OFFSET))(this);
	}

	::System::Void IBODJFJAENM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDPOBIMKAOG_POGPHJGPNGJ_IBODJFJAENM_OFFSET))(this);
	}
};
