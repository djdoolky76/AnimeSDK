#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NGHEILFBPCH_NFEEONODLOA_ILKDJDPMBGF_OFFSET UNITYSDK_OFFSET(0x15213980)
#define NGHEILFBPCH_NFEEONODLOA__CTOR_OFFSET UNITYSDK_OFFSET(0x15213970)

inline static constexpr unsigned int NGHEILFBPCH_NFEEONODLOA_TypeDefinitionIndex = 47767;

class NGHEILFBPCH_NFEEONODLOA : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int64>* MFMJHJMAKNH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_NFEEONODLOA__CTOR_OFFSET))(this);
	}

	::System::Int32 ILKDJDPMBGF(::System::String* PCFDCCAFEGO, ::System::String* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_NFEEONODLOA_ILKDJDPMBGF_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
