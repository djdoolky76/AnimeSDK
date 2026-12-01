#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFHGICEPKJM.h"
#include "unitysdk/System/Object.h"

#define MFACDONGCPH_NCPBGBGBCMP_OFFSET UNITYSDK_OFFSET(0x15D57ED0)

inline static constexpr unsigned int MFACDONGCPH_TypeDefinitionIndex = 83188;

class MFACDONGCPH : public ::System::Object
{
public:
	static ::System::Void NCPBGBGBCMP(::AFHGICEPKJM BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::AFHGICEPKJM))((::PBYTE)hIl2Cpp + MFACDONGCPH_NCPBGBGBCMP_OFFSET))(BAOFJNDGGCL);
	}
};
