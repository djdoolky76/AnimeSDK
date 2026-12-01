#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBLENHIIEKO.h"

class NIFJNBKJJEF;
namespace System { class Object; }

#define JJOFCCAOMJG_LBEMDJJAGNE_OFFSET UNITYSDK_OFFSET(0x1A0AE8A0)
#define JJOFCCAOMJG__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0AED60)

inline static constexpr unsigned int JJOFCCAOMJG_TypeDefinitionIndex = 65681;

class JJOFCCAOMJG : public ::NBLENHIIEKO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOFCCAOMJG__CTOR_OFFSET))(this);
	}

	::NIFJNBKJJEF* LBEMDJJAGNE(::Il2CppArray<::System::Object*>* HMJHJIICPOM)
	{
		return ((::NIFJNBKJJEF*(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + JJOFCCAOMJG_LBEMDJJAGNE_OFFSET))(this, HMJHJIICPOM);
	}
};
