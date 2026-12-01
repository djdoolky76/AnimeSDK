#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define IAMHLKEJHAO_DHADMCALMIM_HADOCKNMDJD_OFFSET UNITYSDK_OFFSET(0x19CF92C0)
#define IAMHLKEJHAO_DHADMCALMIM_JCECMKLPEHO_OFFSET UNITYSDK_OFFSET(0x19CF9360)
#define IAMHLKEJHAO_DHADMCALMIM__CTOR_OFFSET UNITYSDK_OFFSET(0x19CF92B0)

inline static constexpr unsigned int IAMHLKEJHAO_DHADMCALMIM_TypeDefinitionIndex = 55427;

class IAMHLKEJHAO_DHADMCALMIM : public ::System::Object
{
public:
	::System::String* BPJCCAHMCCA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAMHLKEJHAO_DHADMCALMIM__CTOR_OFFSET))(this);
	}

	::System::Void HADOCKNMDJD(::System::UInt16 EHEGMHOEOCB, ::System::UInt16 MGCHIPOCFEC, ::System::UInt16 PLKLDCKINMA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + IAMHLKEJHAO_DHADMCALMIM_HADOCKNMDJD_OFFSET))(this, EHEGMHOEOCB, MGCHIPOCFEC, PLKLDCKINMA);
	}

	::System::Void JCECMKLPEHO(::System::String* HELNPEIGCPP, ::System::Int32 MGCHIPOCFEC, ::System::Int32 PLKLDCKINMA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IAMHLKEJHAO_DHADMCALMIM_JCECMKLPEHO_OFFSET))(this, HELNPEIGCPP, MGCHIPOCFEC, PLKLDCKINMA);
	}
};
