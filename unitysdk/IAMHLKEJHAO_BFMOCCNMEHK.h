#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define IAMHLKEJHAO_BFMOCCNMEHK_DLKKGIJMFIG_OFFSET UNITYSDK_OFFSET(0x166A58C0)
#define IAMHLKEJHAO_BFMOCCNMEHK_IOBBNCJIGDK_OFFSET UNITYSDK_OFFSET(0x166A57C0)
#define IAMHLKEJHAO_BFMOCCNMEHK__CTOR_OFFSET UNITYSDK_OFFSET(0x166A57B0)

inline static constexpr unsigned int IAMHLKEJHAO_BFMOCCNMEHK_TypeDefinitionIndex = 55424;

class IAMHLKEJHAO_BFMOCCNMEHK : public ::System::Object
{
public:
	::System::String* BPJCCAHMCCA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAMHLKEJHAO_BFMOCCNMEHK__CTOR_OFFSET))(this);
	}

	::System::Void IOBBNCJIGDK(::System::UInt16 EHEGMHOEOCB, ::System::UInt16 MGCHIPOCFEC, ::System::UInt16 PLKLDCKINMA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + IAMHLKEJHAO_BFMOCCNMEHK_IOBBNCJIGDK_OFFSET))(this, EHEGMHOEOCB, MGCHIPOCFEC, PLKLDCKINMA);
	}

	::System::Void DLKKGIJMFIG(::System::String* HELNPEIGCPP, ::System::Int32 MGCHIPOCFEC, ::System::Int32 PLKLDCKINMA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IAMHLKEJHAO_BFMOCCNMEHK_DLKKGIJMFIG_OFFSET))(this, HELNPEIGCPP, MGCHIPOCFEC, PLKLDCKINMA);
	}
};
