#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define IJGKLDIBLLJ_ICGNNLGFHEB_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x166D32C0)
#define IJGKLDIBLLJ_ICGNNLGFHEB__CTOR_OFFSET UNITYSDK_OFFSET(0x166D3260)

inline static constexpr unsigned int IJGKLDIBLLJ_ICGNNLGFHEB_TypeDefinitionIndex = 54818;

class IJGKLDIBLLJ_ICGNNLGFHEB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* FLHLMPOCFDL; // 0x10
	::Foundation::Coroutine::CoroutineHandle AHAPCNFDJIC; // 0x18
	::System::Boolean BBBBADHKIJJ; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_ICGNNLGFHEB__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_ICGNNLGFHEB_OCBKAGJIFII_OFFSET))(this);
	}
};
