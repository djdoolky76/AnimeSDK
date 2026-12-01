#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"

#define FOGOLGJEGMJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15CF6A60)
#define FOGOLGJEGMJ_OJGFGHCHHPJ_OFFSET UNITYSDK_OFFSET(0x15CF6B20)
#define FOGOLGJEGMJ_ONCREATE_OFFSET UNITYSDK_OFFSET(0x15CF6910)
#define FOGOLGJEGMJ_UPDATE_OFFSET UNITYSDK_OFFSET(0x15CF6AA0)
#define FOGOLGJEGMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15CF6B00)

inline static constexpr unsigned int FOGOLGJEGMJ_TypeDefinitionIndex = 40975;

class FOGOLGJEGMJ
{
public:
	::System::DateTime DAIEAJOINEJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGOLGJEGMJ__CTOR_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGOLGJEGMJ_ONCREATE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGOLGJEGMJ_DISPOSE_OFFSET))(this);
	}

	::System::Void Update(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FOGOLGJEGMJ_UPDATE_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void OJGFGHCHHPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGOLGJEGMJ_OJGFGHCHHPJ_OFFSET))(this);
	}
};
