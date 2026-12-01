#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CLGGGHGPCOK;
class PFIABOEBCAJ;

#define CLGGGHGPCOK_MNDJOCPNIJP_LHICHFLAHEJ_OFFSET UNITYSDK_OFFSET(0x18384ED0)
#define CLGGGHGPCOK_MNDJOCPNIJP__CTOR_OFFSET UNITYSDK_OFFSET(0x18384EC0)

inline static constexpr unsigned int CLGGGHGPCOK_MNDJOCPNIJP_TypeDefinitionIndex = 74022;

class CLGGGHGPCOK_MNDJOCPNIJP : public ::System::Object
{
public:
	::PFIABOEBCAJ* FGBNIKCMJIK; // 0x10
	::CLGGGHGPCOK* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_MNDJOCPNIJP__CTOR_OFFSET))(this);
	}

	::System::Void LHICHFLAHEJ(::System::Int32 EODLKHMNCLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_MNDJOCPNIJP_LHICHFLAHEJ_OFFSET))(this, EODLKHMNCLM);
	}
};
