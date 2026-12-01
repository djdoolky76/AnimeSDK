#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AJHCIKMLGKG;
class NHBDBMHJDCI;

#define PLPGBINMBCN_FEJLBCLFPFJ_IDDAGIGIMDB_OFFSET UNITYSDK_OFFSET(0x1E17D470)
#define PLPGBINMBCN_FEJLBCLFPFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1E17CB40)

inline static constexpr unsigned int PLPGBINMBCN_FEJLBCLFPFJ_TypeDefinitionIndex = 42397;

class PLPGBINMBCN_FEJLBCLFPFJ : public ::System::Object
{
public:
	::AJHCIKMLGKG* AMIPNIHOBBD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLPGBINMBCN_FEJLBCLFPFJ__CTOR_OFFSET))(this);
	}

	::System::Boolean IDDAGIGIMDB(::NHBDBMHJDCI* FFGJHCKLDFF)
	{
		return ((::System::Boolean(*)(::PVOID, ::NHBDBMHJDCI*))((::PBYTE)hIl2Cpp + PLPGBINMBCN_FEJLBCLFPFJ_IDDAGIGIMDB_OFFSET))(this, FFGJHCKLDFF);
	}
};
