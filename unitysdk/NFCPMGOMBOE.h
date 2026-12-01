#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BPKIOOPMCED;
class EHKAKHCIPKA;

#define NFCPMGOMBOE_BEBAFJANNNF_OFFSET UNITYSDK_OFFSET(0x12E1D3D0)
#define NFCPMGOMBOE__CTOR_OFFSET UNITYSDK_OFFSET(0x12E1D3C0)

inline static constexpr unsigned int NFCPMGOMBOE_TypeDefinitionIndex = 84890;

class NFCPMGOMBOE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFCPMGOMBOE__CTOR_OFFSET))(this);
	}

	static ::System::Void BEBAFJANNNF(::EHKAKHCIPKA* FPDFGFEMICH, ::BPKIOOPMCED* NAOLGHKEOAG)
	{
		return ((::System::Void(*)(::EHKAKHCIPKA*, ::BPKIOOPMCED*))((::PBYTE)hIl2Cpp + NFCPMGOMBOE_BEBAFJANNNF_OFFSET))(FPDFGFEMICH, NAOLGHKEOAG);
	}
};
