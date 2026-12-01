#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define IJGKLDIBLLJ_LCIBPLJLDCE_MCIBHMHGAOO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x7B4040)

inline static constexpr unsigned int IJGKLDIBLLJ_LCIBPLJLDCE_MCIBHMHGAOO_TypeDefinitionIndex = 54796;

struct alignas(8) IJGKLDIBLLJ_LCIBPLJLDCE_MCIBHMHGAOO
{
	::System::Boolean JFPGPNDIMEP; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 NHBBIKEKPNF; // 0x14
	::UnityEngine::Vector3 OGCIMKIMBIA; // 0x18
	::System::Int32 ANPGCALEDEG; // 0x24
	::System::Boolean ANICIIJFBBB; // 0x28
	::System::Byte _padding1[0x7];
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* GBLPHKLLOPI; // 0x30
	::System::Boolean CHAFHDEDHMK; // 0x38

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_LCIBPLJLDCE_MCIBHMHGAOO_OCBKAGJIFII_OFFSET))(this);
	}
};
