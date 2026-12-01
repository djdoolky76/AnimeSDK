#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BNPFKLJCGLK;
class EHKAKHCIPKA;
class OKDKNEJEKLP;

#define FBHEOCGJGMC_EFHFBBCPLFC_CGFMOOKBCDJ_OFFSET UNITYSDK_OFFSET(0x13484EC0)
#define FBHEOCGJGMC_EFHFBBCPLFC__CTOR_OFFSET UNITYSDK_OFFSET(0x13484EB0)

inline static constexpr unsigned int FBHEOCGJGMC_EFHFBBCPLFC_TypeDefinitionIndex = 52571;

class FBHEOCGJGMC_EFHFBBCPLFC : public ::System::Object
{
public:
	::EHKAKHCIPKA* FPDFGFEMICH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHEOCGJGMC_EFHFBBCPLFC__CTOR_OFFSET))(this);
	}

	::BNPFKLJCGLK* CGFMOOKBCDJ(::OKDKNEJEKLP* CLNKAKKJGIA)
	{
		return ((::BNPFKLJCGLK*(*)(::PVOID, ::OKDKNEJEKLP*))((::PBYTE)hIl2Cpp + FBHEOCGJGMC_EFHFBBCPLFC_CGFMOOKBCDJ_OFFSET))(this, CLNKAKKJGIA);
	}
};
