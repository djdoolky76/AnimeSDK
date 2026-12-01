#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
namespace System { class Action; }

#define IACDMKFJNCH_CHAPDGOFBFA_BMMGMDKKFML_OFFSET UNITYSDK_OFFSET(0x13C557A0)
#define IACDMKFJNCH_CHAPDGOFBFA__CTOR_OFFSET UNITYSDK_OFFSET(0x13C4F440)

inline static constexpr unsigned int IACDMKFJNCH_CHAPDGOFBFA_TypeDefinitionIndex = 52971;

class IACDMKFJNCH_CHAPDGOFBFA : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x18
	::System::Boolean DGCBGBMKDBH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_CHAPDGOFBFA__CTOR_OFFSET))(this);
	}

	::System::Void BMMGMDKKFML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_CHAPDGOFBFA_BMMGMDKKFML_OFFSET))(this);
	}
};
