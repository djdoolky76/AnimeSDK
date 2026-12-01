#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }

#define KKCHPCLGEDD_KDDOGBBMKAK_JAAKJIOODAO_OFFSET UNITYSDK_OFFSET(0x10BB0A60)
#define KKCHPCLGEDD_KDDOGBBMKAK__CTOR_OFFSET UNITYSDK_OFFSET(0x10BB0A50)

inline static constexpr unsigned int KKCHPCLGEDD_KDDOGBBMKAK_TypeDefinitionIndex = 64668;

class KKCHPCLGEDD_KDDOGBBMKAK : public ::System::Object
{
public:
	::System::Action* GDNNCNNHOIB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_KDDOGBBMKAK__CTOR_OFFSET))(this);
	}

	::System::Void JAAKJIOODAO(::System::String* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_KDDOGBBMKAK_JAAKJIOODAO_OFFSET))(this, FEJGHKDKIIL);
	}
};
