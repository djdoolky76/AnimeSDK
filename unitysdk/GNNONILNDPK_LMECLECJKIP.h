#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

class GNNONILNDPK;
class OFIKNGFFHBL;

#define GNNONILNDPK_LMECLECJKIP_DAOKFMLGKAH_OFFSET UNITYSDK_OFFSET(0x17544AF0)
#define GNNONILNDPK_LMECLECJKIP__CTOR_OFFSET UNITYSDK_OFFSET(0x17544AE0)

inline static constexpr unsigned int GNNONILNDPK_LMECLECJKIP_TypeDefinitionIndex = 76263;

class GNNONILNDPK_LMECLECJKIP : public ::System::Object
{
public:
	::OFIKNGFFHBL* GPMPDIGCOMM; // 0x10
	::GNNONILNDPK* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNNONILNDPK_LMECLECJKIP__CTOR_OFFSET))(this);
	}

	::System::Nullable_1<::System::Boolean> DAOKFMLGKAH(::System::Object* LIAKPCCGNHN)
	{
		return ((::System::Nullable_1<::System::Boolean>(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + GNNONILNDPK_LMECLECJKIP_DAOKFMLGKAH_OFFSET))(this, LIAKPCCGNHN);
	}
};
