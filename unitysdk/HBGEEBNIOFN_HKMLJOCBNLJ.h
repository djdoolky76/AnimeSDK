#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HBGEEBNIOFN_HKMLJOCBNLJ_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0xA0FE20)

inline static constexpr unsigned int HBGEEBNIOFN_HKMLJOCBNLJ_TypeDefinitionIndex = 100678;

struct alignas(8) HBGEEBNIOFN_HKMLJOCBNLJ
{
	::System::Int32 EKDKMNANDLN; // 0x10
	::System::Int32 NMPDNFGFFPC; // 0x14
	::System::Collections::Generic::List_1<::System::Object*>* GIMFHNLLGOC; // 0x18

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGEEBNIOFN_HKMLJOCBNLJ_HGIACFPEPKO_OFFSET))(this);
	}
};
