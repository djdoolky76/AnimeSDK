#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MJMPCGJEBDC_DPPFMDDEAEK_JCHLBBEBBND_OFFSET UNITYSDK_OFFSET(0x15D6DEE0)
#define MJMPCGJEBDC_DPPFMDDEAEK__CTOR_OFFSET UNITYSDK_OFFSET(0x15D6DED0)

inline static constexpr unsigned int MJMPCGJEBDC_DPPFMDDEAEK_TypeDefinitionIndex = 51900;

class MJMPCGJEBDC_DPPFMDDEAEK : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_DPPFMDDEAEK__CTOR_OFFSET))(this);
	}

	::System::Void JCHLBBEBBND(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MJMPCGJEBDC_DPPFMDDEAEK_JCHLBBEBBND_OFFSET))(this, FNBDDGINFIM);
	}
};
