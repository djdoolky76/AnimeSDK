#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CONINOFCICA;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CONINOFCICA_JOPCBMFGHCF_AIEEIFIIIPA_OFFSET UNITYSDK_OFFSET(0x18F7D120)
#define CONINOFCICA_JOPCBMFGHCF_NPIGEOJFAAH_OFFSET UNITYSDK_OFFSET(0x18F7D170)
#define CONINOFCICA_JOPCBMFGHCF__CTOR_OFFSET UNITYSDK_OFFSET(0x18F7D110)

inline static constexpr unsigned int CONINOFCICA_JOPCBMFGHCF_TypeDefinitionIndex = 47121;

class CONINOFCICA_JOPCBMFGHCF : public ::System::Object
{
public:
	::CONINOFCICA* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* BBNLLJFKGHB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONINOFCICA_JOPCBMFGHCF__CTOR_OFFSET))(this);
	}

	::System::Boolean AIEEIFIIIPA(::System::Int32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CONINOFCICA_JOPCBMFGHCF_AIEEIFIIIPA_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Int32 NPIGEOJFAAH(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CONINOFCICA_JOPCBMFGHCF_NPIGEOJFAAH_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
