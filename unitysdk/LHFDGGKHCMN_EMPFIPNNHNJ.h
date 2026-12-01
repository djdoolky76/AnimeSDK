#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMOKMCAMGFE;

#define LHFDGGKHCMN_EMPFIPNNHNJ_BNIPJOHLAOE_OFFSET UNITYSDK_OFFSET(0x135EF840)
#define LHFDGGKHCMN_EMPFIPNNHNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x135EF830)

inline static constexpr unsigned int LHFDGGKHCMN_EMPFIPNNHNJ_TypeDefinitionIndex = 75637;

class LHFDGGKHCMN_EMPFIPNNHNJ : public ::System::Object
{
public:
	::System::UInt32 FGGAPCIFJKF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFDGGKHCMN_EMPFIPNNHNJ__CTOR_OFFSET))(this);
	}

	::System::Boolean BNIPJOHLAOE(::OMOKMCAMGFE* DFCPMBFDNMK)
	{
		return ((::System::Boolean(*)(::PVOID, ::OMOKMCAMGFE*))((::PBYTE)hIl2Cpp + LHFDGGKHCMN_EMPFIPNNHNJ_BNIPJOHLAOE_OFFSET))(this, DFCPMBFDNMK);
	}
};
