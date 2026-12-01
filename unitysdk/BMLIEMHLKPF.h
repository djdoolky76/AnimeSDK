#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBLENHIIEKO.h"

class NIFJNBKJJEF;
namespace System { class Object; }

#define BMLIEMHLKPF_LBEMDJJAGNE_OFFSET UNITYSDK_OFFSET(0x1391CE60)
#define BMLIEMHLKPF__CTOR_OFFSET UNITYSDK_OFFSET(0x1391D3F0)

inline static constexpr unsigned int BMLIEMHLKPF_TypeDefinitionIndex = 47691;

class BMLIEMHLKPF : public ::NBLENHIIEKO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLIEMHLKPF__CTOR_OFFSET))(this);
	}

	::NIFJNBKJJEF* LBEMDJJAGNE(::Il2CppArray<::System::Object*>* HMJHJIICPOM)
	{
		return ((::NIFJNBKJJEF*(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + BMLIEMHLKPF_LBEMDJJAGNE_OFFSET))(this, HMJHJIICPOM);
	}
};
