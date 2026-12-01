#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NGHEILFBPCH_IHLJELCOAHK_DGKCBFEMEKH_OFFSET UNITYSDK_OFFSET(0x12A1E450)
#define NGHEILFBPCH_IHLJELCOAHK__CTOR_OFFSET UNITYSDK_OFFSET(0x12A1E440)

inline static constexpr unsigned int NGHEILFBPCH_IHLJELCOAHK_TypeDefinitionIndex = 47759;

class NGHEILFBPCH_IHLJELCOAHK : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* KBKEDHDABOG; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* ELFMFOIKCJM; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* KNHLDAPDKJJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_IHLJELCOAHK__CTOR_OFFSET))(this);
	}

	::System::Int32 DGKCBFEMEKH(::System::String* PCFDCCAFEGO, ::System::String* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_IHLJELCOAHK_DGKCBFEMEKH_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
