#pragma once
#include "unitysdk/unitysdk.h"

class CJGHEDDJOFJ;
class EJOMAADFCMK;

#define MLFDDHMICAK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16BB6610)
#define MLFDDHMICAK_LPGJCLFNBGO_OFFSET UNITYSDK_OFFSET(0x16BB6900)
#define MLFDDHMICAK_ONCREATE_OFFSET UNITYSDK_OFFSET(0x16BB6650)
#define MLFDDHMICAK_UPDATE_OFFSET UNITYSDK_OFFSET(0x16BB6690)
#define MLFDDHMICAK__CTOR_OFFSET UNITYSDK_OFFSET(0x16BB68B0)

inline static constexpr unsigned int MLFDDHMICAK_TypeDefinitionIndex = 86258;

class MLFDDHMICAK
{
public:
	::CJGHEDDJOFJ* LOOPJAFJCLA; // 0x10
	::EJOMAADFCMK* MBOFHOCFDGC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFDDHMICAK__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFDDHMICAK_DISPOSE_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFDDHMICAK_ONCREATE_OFFSET))(this);
	}

	::System::Void Update(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MLFDDHMICAK_UPDATE_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void LPGJCLFNBGO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFDDHMICAK_LPGJCLFNBGO_OFFSET))(this);
	}
};
