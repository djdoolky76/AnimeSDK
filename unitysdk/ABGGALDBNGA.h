#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GDHPPGDJAEC.h"

namespace System { class String; }

#define ABGGALDBNGA_JJINGLBFMLB_OFFSET UNITYSDK_OFFSET(0x1991A420)
#define ABGGALDBNGA_OFIHMAMGLKM_OFFSET UNITYSDK_OFFSET(0x1991A060)
#define ABGGALDBNGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1991A410)

inline static constexpr unsigned int ABGGALDBNGA_TypeDefinitionIndex = 81868;

class ABGGALDBNGA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABGGALDBNGA__CTOR_OFFSET))(this);
	}

	::System::Boolean OFIHMAMGLKM(::Il2CppArray<::System::String*>* JKPKOLGAMFD, ::GDHPPGDJAEC& JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::String*>*, ::GDHPPGDJAEC&))((::PBYTE)hIl2Cpp + ABGGALDBNGA_OFIHMAMGLKM_OFFSET))(this, JKPKOLGAMFD, JFOCNGJBBPF);
	}

	::System::Boolean JJINGLBFMLB(::Il2CppArray<::System::String*>* JKPKOLGAMFD, ::GDHPPGDJAEC& JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::String*>*, ::GDHPPGDJAEC&))((::PBYTE)hIl2Cpp + ABGGALDBNGA_JJINGLBFMLB_OFFSET))(this, JKPKOLGAMFD, JFOCNGJBBPF);
	}
};
