#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EFMNFHEMMBN.h"

class NCAINPCGNCK;

#define AOGHNGHGNPA_MDAGGHJIIGD_OFFSET UNITYSDK_OFFSET(0x16525780)
#define AOGHNGHGNPA_NFHKDMJCIBJ_OFFSET UNITYSDK_OFFSET(0x165258B0)

inline static constexpr unsigned int AOGHNGHGNPA_TypeDefinitionIndex = 43839;

class AOGHNGHGNPA : public ::System::Object
{
public:
	static ::System::Boolean MDAGGHJIIGD(::EFMNFHEMMBN AADBGMDGJPB, ::NCAINPCGNCK*& FNANMEDLMIF)
	{
		return ((::System::Boolean(*)(::EFMNFHEMMBN, ::NCAINPCGNCK*&))((::PBYTE)hIl2Cpp + AOGHNGHGNPA_MDAGGHJIIGD_OFFSET))(AADBGMDGJPB, FNANMEDLMIF);
	}

	static ::System::Boolean NFHKDMJCIBJ(::EFMNFHEMMBN AADBGMDGJPB, ::NCAINPCGNCK*& FNANMEDLMIF)
	{
		return ((::System::Boolean(*)(::EFMNFHEMMBN, ::NCAINPCGNCK*&))((::PBYTE)hIl2Cpp + AOGHNGHGNPA_NFHKDMJCIBJ_OFFSET))(AADBGMDGJPB, FNANMEDLMIF);
	}
};
