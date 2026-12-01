#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace Foundation { template <typename T1, typename T2, typename T3> class DoubleKeyDictionary_3; }
namespace System { class String; }

#define ENKBACNFAIF_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x16D5B810)
#define ENKBACNFAIF_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x16D5B8A0)
#define ENKBACNFAIF__CCTOR_OFFSET UNITYSDK_OFFSET(0x16D5B790)
#define ENKBACNFAIF__CTOR_OFFSET UNITYSDK_OFFSET(0x16D5B800)

inline static constexpr unsigned int ENKBACNFAIF_TypeDefinitionIndex = 80259;

class ENKBACNFAIF : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xA2; // 0x0
	::Foundation::DoubleKeyDictionary_3<::System::String*, ::System::String*, ::System::Boolean>* OMKHAKIHCEE; // 0x20
	::Foundation::DoubleKeyDictionary_3<::System::String*, ::System::String*, ::System::Boolean>* EMEBLEJBHJP; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ENKBACNFAIF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKBACNFAIF__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKBACNFAIF_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKBACNFAIF_KNGGFBIANFE_OFFSET))(this);
	}
};
