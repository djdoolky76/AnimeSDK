#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OEOGEMCJFMC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EOGDHPCBEGE_FLIBFGOFGJO_KDLEJMCFJPO_OFFSET UNITYSDK_OFFSET(0x16228C70)
#define EOGDHPCBEGE_FLIBFGOFGJO__CTOR_OFFSET UNITYSDK_OFFSET(0x16228C60)

inline static constexpr unsigned int EOGDHPCBEGE_FLIBFGOFGJO_TypeDefinitionIndex = 42445;

class EOGDHPCBEGE_FLIBFGOFGJO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* NOKOBKCDLCB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOGDHPCBEGE_FLIBFGOFGJO__CTOR_OFFSET))(this);
	}

	::System::Int32 KDLEJMCFJPO(::OEOGEMCJFMC* EILJEGFFGNO)
	{
		return ((::System::Int32(*)(::PVOID, ::OEOGEMCJFMC*))((::PBYTE)hIl2Cpp + EOGDHPCBEGE_FLIBFGOFGJO_KDLEJMCFJPO_OFFSET))(this, EILJEGFFGNO);
	}
};
