#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CMKLDCIGPLK_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x19623980)
#define CMKLDCIGPLK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x196238F0)
#define CMKLDCIGPLK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x19623CD0)
#define CMKLDCIGPLK_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x19623790)
#define CMKLDCIGPLK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x19623A20)
#define CMKLDCIGPLK__CCTOR_OFFSET UNITYSDK_OFFSET(0x19623870)
#define CMKLDCIGPLK__CTOR_OFFSET UNITYSDK_OFFSET(0x196238E0)

inline static constexpr unsigned int CMKLDCIGPLK_TypeDefinitionIndex = 69106;

class CMKLDCIGPLK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xCF; // 0x0
	::System::String* BGMJBPILAPC; // 0x20
	::System::Collections::Generic::HashSet_1<::System::String*>* HEJLPAIICKD; // 0x28
	::System::Int32 AAOOCFLDLLC; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CMKLDCIGPLK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKLDCIGPLK__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKLDCIGPLK_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKLDCIGPLK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKLDCIGPLK_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::String* GDNBCIDDGGF, ::System::Int32 CKNGLBNMHIA, ::System::Collections::Generic::List_1<::System::String*>* CENKPNKIFHL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + CMKLDCIGPLK_PJPMNEMEHCJ_OFFSET))(this, GDNBCIDDGGF, CKNGLBNMHIA, CENKPNKIFHL);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKLDCIGPLK_KNGGFBIANFE_OFFSET))(this);
	}
};
