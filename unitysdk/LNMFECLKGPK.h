#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LNMFECLKGPK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x12676A50)
#define LNMFECLKGPK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x12676AE0)
#define LNMFECLKGPK__CCTOR_OFFSET UNITYSDK_OFFSET(0x126769D0)
#define LNMFECLKGPK__CTOR_OFFSET UNITYSDK_OFFSET(0x12676A40)

inline static constexpr unsigned int LNMFECLKGPK_TypeDefinitionIndex = 93036;

class LNMFECLKGPK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x7E; // 0x0
	::System::Collections::Generic::List_1<::System::String*>* BIFIPONHADF; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LNMFECLKGPK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNMFECLKGPK__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNMFECLKGPK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNMFECLKGPK_KNGGFBIANFE_OFFSET))(this);
	}
};
