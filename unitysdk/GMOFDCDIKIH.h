#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

#define GMOFDCDIKIH__CTOR_OFFSET UNITYSDK_OFFSET(0x18BE31A0)

inline static constexpr unsigned int GMOFDCDIKIH_TypeDefinitionIndex = 64839;

class GMOFDCDIKIH : public ::System::Object
{
public:
	::System::Int64 DFHCOENAIMD; // 0x10
	::Foundation::Coroutine::CoroutineHandle JOLACKKBLJK; // 0x18
	::System::Int32 DABAONMCCKN; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMOFDCDIKIH__CTOR_OFFSET))(this);
	}
};
