#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define IAMHLKEJHAO_OMAAHHMOFBM_GMOHCCNJIGA_OFFSET UNITYSDK_OFFSET(0x155DFB20)
#define IAMHLKEJHAO_OMAAHHMOFBM_MILFGCLPDGB_OFFSET UNITYSDK_OFFSET(0x155DFDA0)
#define IAMHLKEJHAO_OMAAHHMOFBM__CTOR_OFFSET UNITYSDK_OFFSET(0x155DFB10)

inline static constexpr unsigned int IAMHLKEJHAO_OMAAHHMOFBM_TypeDefinitionIndex = 55425;

class IAMHLKEJHAO_OMAAHHMOFBM : public ::System::Object
{
public:
	::System::String* BPJCCAHMCCA; // 0x10
	::System::Boolean DNMNNHCNBFM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAMHLKEJHAO_OMAAHHMOFBM__CTOR_OFFSET))(this);
	}

	::System::Void GMOHCCNJIGA(::System::UInt16 EHEGMHOEOCB, ::System::UInt16 MGCHIPOCFEC, ::System::UInt16 PLKLDCKINMA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + IAMHLKEJHAO_OMAAHHMOFBM_GMOHCCNJIGA_OFFSET))(this, EHEGMHOEOCB, MGCHIPOCFEC, PLKLDCKINMA);
	}

	::System::Void MILFGCLPDGB(::System::String* HELNPEIGCPP, ::System::Int32 MGCHIPOCFEC, ::System::Int32 PLKLDCKINMA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IAMHLKEJHAO_OMAAHHMOFBM_MILFGCLPDGB_OFFSET))(this, HELNPEIGCPP, MGCHIPOCFEC, PLKLDCKINMA);
	}
};
