#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPMDBILOIEH;
class IHHMBNNDMJJ;

#define IHHMBNNDMJJ_KADDOFFIJBM_BCGJNOENLCF_OFFSET UNITYSDK_OFFSET(0x18B650F0)
#define IHHMBNNDMJJ_KADDOFFIJBM_IADMDNDELCO_OFFSET UNITYSDK_OFFSET(0x18B650E0)
#define IHHMBNNDMJJ_KADDOFFIJBM__CTOR_OFFSET UNITYSDK_OFFSET(0x18B650D0)

inline static constexpr unsigned int IHHMBNNDMJJ_KADDOFFIJBM_TypeDefinitionIndex = 85262;

class IHHMBNNDMJJ_KADDOFFIJBM : public ::System::Object
{
public:
	::IHHMBNNDMJJ* FNBOEMNMCMG; // 0x10
	::System::Int32 DBGMDNKDHPF; // 0x18
	::System::Boolean KIKMCBCMNEF; // 0x1C
	::System::Byte _padding0[0x3];
	::System::Int32 OFJNCGLPGEL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_KADDOFFIJBM__CTOR_OFFSET))(this);
	}

	::System::Void IADMDNDELCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_KADDOFFIJBM_IADMDNDELCO_OFFSET))(this);
	}

	::System::Void BCGJNOENLCF(::EPMDBILOIEH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::EPMDBILOIEH*))((::PBYTE)hIl2Cpp + IHHMBNNDMJJ_KADDOFFIJBM_BCGJNOENLCF_OFFSET))(this, OOFOCBNMLHG);
	}
};
