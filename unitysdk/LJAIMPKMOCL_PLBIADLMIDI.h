#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KFKPAFKIBMI;
namespace System { template <typename T> class Action_1; }

#define LJAIMPKMOCL_PLBIADLMIDI_KIAMGOHAMFP_OFFSET UNITYSDK_OFFSET(0x1AFC8C10)
#define LJAIMPKMOCL_PLBIADLMIDI__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFC8C00)

inline static constexpr unsigned int LJAIMPKMOCL_PLBIADLMIDI_TypeDefinitionIndex = 45402;

class LJAIMPKMOCL_PLBIADLMIDI : public ::System::Object
{
public:
	::System::Action_1<::KFKPAFKIBMI*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_PLBIADLMIDI__CTOR_OFFSET))(this);
	}

	::System::Void KIAMGOHAMFP(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_PLBIADLMIDI_KIAMGOHAMFP_OFFSET))(this, FNBDDGINFIM);
	}
};
