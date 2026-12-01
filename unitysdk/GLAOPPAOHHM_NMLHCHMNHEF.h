#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;
class OKDKNEJEKLP;

#define GLAOPPAOHHM_NMLHCHMNHEF_IIJAKNJNJNJ_OFFSET UNITYSDK_OFFSET(0x1170F790)
#define GLAOPPAOHHM_NMLHCHMNHEF__CTOR_OFFSET UNITYSDK_OFFSET(0x1170F780)

inline static constexpr unsigned int GLAOPPAOHHM_NMLHCHMNHEF_TypeDefinitionIndex = 65940;

class GLAOPPAOHHM_NMLHCHMNHEF : public ::System::Object
{
public:
	::EHKAKHCIPKA* NKOBDNFCECB; // 0x10
	::OKDKNEJEKLP* KPABMAGOHMB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLAOPPAOHHM_NMLHCHMNHEF__CTOR_OFFSET))(this);
	}

	::System::Void IIJAKNJNJNJ(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GLAOPPAOHHM_NMLHCHMNHEF_IIJAKNJNJNJ_OFFSET))(this, BIOCAHKFBAA);
	}
};
