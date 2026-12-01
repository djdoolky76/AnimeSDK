#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FLIAIFKGEGI_JCMEOKJFFOD;
class FNCAJPKKGHO;

#define FLIAIFKGEGI_BHOPIKNCIKG_CHFMLMMPKFN_OFFSET UNITYSDK_OFFSET(0x16040160)
#define FLIAIFKGEGI_BHOPIKNCIKG__CTOR_OFFSET UNITYSDK_OFFSET(0x16040150)

inline static constexpr unsigned int FLIAIFKGEGI_BHOPIKNCIKG_TypeDefinitionIndex = 89716;

class FLIAIFKGEGI_BHOPIKNCIKG : public ::System::Object
{
public:
	::FLIAIFKGEGI_JCMEOKJFFOD* JOKIHLJDNPP; // 0x10
	::UnityEngine::Vector3 JCENFCMOACH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_BHOPIKNCIKG__CTOR_OFFSET))(this);
	}

	::System::Boolean CHFMLMMPKFN(::FNCAJPKKGHO* MOIMEAFDJHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_BHOPIKNCIKG_CHFMLMMPKFN_OFFSET))(this, MOIMEAFDJHG);
	}
};
