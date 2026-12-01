#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/PBFNICAGCKA_ANFGOPIPJLA.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PBFNICAGCKA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1B8AA5D0)
#define PBFNICAGCKA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1B8AA660)
#define PBFNICAGCKA_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1B8AA6F0)
#define PBFNICAGCKA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B8AA550)
#define PBFNICAGCKA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8AA5C0)

inline static constexpr unsigned int PBFNICAGCKA_TypeDefinitionIndex = 86307;

class PBFNICAGCKA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x5; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* EHAALIHBJCF; // 0x20
	::System::String* BLOCMAPODKD; // 0x28
	::PBFNICAGCKA_ANFGOPIPJLA AANIOFNBFFD; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBFNICAGCKA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFNICAGCKA__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFNICAGCKA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFNICAGCKA_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 ACINCMMJOCA, ::PBFNICAGCKA_ANFGOPIPJLA EDLHIBBHHIK, ::System::String* BLOCMAPODKD, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* EHAALIHBJCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::PBFNICAGCKA_ANFGOPIPJLA, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*))((::PBYTE)hIl2Cpp + PBFNICAGCKA_PJPMNEMEHCJ_OFFSET))(this, ACINCMMJOCA, EDLHIBBHHIK, BLOCMAPODKD, EHAALIHBJCF);
	}
};
