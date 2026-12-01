#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GEEACHEIGAM;
class MMBBJPKNCOJ;

#define GEEACHEIGAM_BCNIKFLFKGA_EFALEBKOGIB_OFFSET UNITYSDK_OFFSET(0x17E02500)
#define GEEACHEIGAM_BCNIKFLFKGA__CTOR_OFFSET UNITYSDK_OFFSET(0x17E024F0)

inline static constexpr unsigned int GEEACHEIGAM_BCNIKFLFKGA_TypeDefinitionIndex = 92573;

class GEEACHEIGAM_BCNIKFLFKGA : public ::System::Object
{
public:
	::MMBBJPKNCOJ* JFOCNGJBBPF; // 0x10
	::GEEACHEIGAM* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEACHEIGAM_BCNIKFLFKGA__CTOR_OFFSET))(this);
	}

	::System::Void EFALEBKOGIB(::System::Boolean FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GEEACHEIGAM_BCNIKFLFKGA_EFALEBKOGIB_OFFSET))(this, FEJGHKDKIIL);
	}
};
