#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;

#define NHCIANPJIFH_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x14EB4170)
#define NHCIANPJIFH__CTOR_OFFSET UNITYSDK_OFFSET(0x14EB41E0)

inline static constexpr unsigned int NHCIANPJIFH_TypeDefinitionIndex = 71585;

class NHCIANPJIFH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCIANPJIFH__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::OMAEGAOCBAK* BIEMAHMEEOM, ::OMAEGAOCBAK* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::OMAEGAOCBAK*, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + NHCIANPJIFH_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
