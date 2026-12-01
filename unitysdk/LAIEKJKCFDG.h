#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define LAIEKJKCFDG_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x15873FD0)
#define LAIEKJKCFDG__CTOR_OFFSET UNITYSDK_OFFSET(0x15874050)

inline static constexpr unsigned int LAIEKJKCFDG_TypeDefinitionIndex = 55798;

class LAIEKJKCFDG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAIEKJKCFDG__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + LAIEKJKCFDG_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
