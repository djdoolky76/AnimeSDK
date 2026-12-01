#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

class KBOFDMEGOBN_PBDBINJNKDH;

#define KBOFDMEGOBN_NFIEJIKMEHO_CBHGAKBEFMB_OFFSET UNITYSDK_OFFSET(0x182ACC30)
#define KBOFDMEGOBN_NFIEJIKMEHO__CTOR_OFFSET UNITYSDK_OFFSET(0x182ACC20)

inline static constexpr unsigned int KBOFDMEGOBN_NFIEJIKMEHO_TypeDefinitionIndex = 95076;

class KBOFDMEGOBN_NFIEJIKMEHO : public ::System::Object
{
public:
	::KBOFDMEGOBN_PBDBINJNKDH* JOKIHLJDNPP; // 0x10
	::Foundation::Coroutine::CoroutineHandle GLOKBHBFPLB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOFDMEGOBN_NFIEJIKMEHO__CTOR_OFFSET))(this);
	}

	::System::Void CBHGAKBEFMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOFDMEGOBN_NFIEJIKMEHO_CBHGAKBEFMB_OFFSET))(this);
	}
};
