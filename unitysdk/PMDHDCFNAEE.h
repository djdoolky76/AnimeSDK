#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GDHPPGDJAEC.h"

namespace System { class String; }

#define PMDHDCFNAEE_JJINGLBFMLB_OFFSET UNITYSDK_OFFSET(0x1D0D2830)
#define PMDHDCFNAEE_OFIHMAMGLKM_OFFSET UNITYSDK_OFFSET(0x1D0D25B0)
#define PMDHDCFNAEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0D2820)

inline static constexpr unsigned int PMDHDCFNAEE_TypeDefinitionIndex = 68435;

class PMDHDCFNAEE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDHDCFNAEE__CTOR_OFFSET))(this);
	}

	::System::Boolean OFIHMAMGLKM(::Il2CppArray<::System::String*>* JKPKOLGAMFD, ::GDHPPGDJAEC& JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::String*>*, ::GDHPPGDJAEC&))((::PBYTE)hIl2Cpp + PMDHDCFNAEE_OFIHMAMGLKM_OFFSET))(this, JKPKOLGAMFD, JFOCNGJBBPF);
	}

	::System::Boolean JJINGLBFMLB(::Il2CppArray<::System::String*>* JKPKOLGAMFD, ::GDHPPGDJAEC& JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::String*>*, ::GDHPPGDJAEC&))((::PBYTE)hIl2Cpp + PMDHDCFNAEE_JJINGLBFMLB_OFFSET))(this, JKPKOLGAMFD, JFOCNGJBBPF);
	}
};
