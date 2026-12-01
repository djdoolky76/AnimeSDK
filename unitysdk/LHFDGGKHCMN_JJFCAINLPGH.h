#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMOKMCAMGFE;

#define LHFDGGKHCMN_JJFCAINLPGH_CJGNANIECJH_OFFSET UNITYSDK_OFFSET(0x15D8A5D0)
#define LHFDGGKHCMN_JJFCAINLPGH__CTOR_OFFSET UNITYSDK_OFFSET(0x15D8A5C0)

inline static constexpr unsigned int LHFDGGKHCMN_JJFCAINLPGH_TypeDefinitionIndex = 75635;

class LHFDGGKHCMN_JJFCAINLPGH : public ::System::Object
{
public:
	::System::Int32 NAOOJMBJMCH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFDGGKHCMN_JJFCAINLPGH__CTOR_OFFSET))(this);
	}

	::System::Boolean CJGNANIECJH(::OMOKMCAMGFE* DFCPMBFDNMK)
	{
		return ((::System::Boolean(*)(::PVOID, ::OMOKMCAMGFE*))((::PBYTE)hIl2Cpp + LHFDGGKHCMN_JJFCAINLPGH_CJGNANIECJH_OFFSET))(this, DFCPMBFDNMK);
	}
};
