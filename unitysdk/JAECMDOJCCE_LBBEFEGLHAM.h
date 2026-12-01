#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FOMEMEIAOFK;
class HDDFECNLIDH;

#define JAECMDOJCCE_LBBEFEGLHAM_AALJNNAPANK_OFFSET UNITYSDK_OFFSET(0x1CB710A0)
#define JAECMDOJCCE_LBBEFEGLHAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB71090)

inline static constexpr unsigned int JAECMDOJCCE_LBBEFEGLHAM_TypeDefinitionIndex = 45138;

class JAECMDOJCCE_LBBEFEGLHAM : public ::System::Object
{
public:
	::HDDFECNLIDH* JBCBLAKHILO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAECMDOJCCE_LBBEFEGLHAM__CTOR_OFFSET))(this);
	}

	::System::Boolean AALJNNAPANK(::FOMEMEIAOFK* FNAFPLLBPPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::FOMEMEIAOFK*))((::PBYTE)hIl2Cpp + JAECMDOJCCE_LBBEFEGLHAM_AALJNNAPANK_OFFSET))(this, FNAFPLLBPPB);
	}
};
