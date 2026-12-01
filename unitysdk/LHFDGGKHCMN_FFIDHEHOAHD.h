#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMOKMCAMGFE;

#define LHFDGGKHCMN_FFIDHEHOAHD_NPEACHOAPLE_OFFSET UNITYSDK_OFFSET(0x1265F8C0)
#define LHFDGGKHCMN_FFIDHEHOAHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1265F8B0)

inline static constexpr unsigned int LHFDGGKHCMN_FFIDHEHOAHD_TypeDefinitionIndex = 75638;

class LHFDGGKHCMN_FFIDHEHOAHD : public ::System::Object
{
public:
	::System::UInt32 BFKBCHDMLOK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFDGGKHCMN_FFIDHEHOAHD__CTOR_OFFSET))(this);
	}

	::System::Boolean NPEACHOAPLE(::OMOKMCAMGFE* DFCPMBFDNMK)
	{
		return ((::System::Boolean(*)(::PVOID, ::OMOKMCAMGFE*))((::PBYTE)hIl2Cpp + LHFDGGKHCMN_FFIDHEHOAHD_NPEACHOAPLE_OFFSET))(this, DFCPMBFDNMK);
	}
};
