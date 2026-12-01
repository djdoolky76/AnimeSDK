#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NBLENHIIEKO.h"

class NIFJNBKJJEF;
namespace System { class Object; }

#define KIJKMPHJAPE_LBEMDJJAGNE_OFFSET UNITYSDK_OFFSET(0x1C40BE50)
#define KIJKMPHJAPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C40C3A0)

inline static constexpr unsigned int KIJKMPHJAPE_TypeDefinitionIndex = 89820;

class KIJKMPHJAPE : public ::NBLENHIIEKO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIJKMPHJAPE__CTOR_OFFSET))(this);
	}

	::NIFJNBKJJEF* LBEMDJJAGNE(::Il2CppArray<::System::Object*>* HMJHJIICPOM)
	{
		return ((::NIFJNBKJJEF*(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + KIJKMPHJAPE_LBEMDJJAGNE_OFFSET))(this, HMJHJIICPOM);
	}
};
