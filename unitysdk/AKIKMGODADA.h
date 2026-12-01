#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKIKMGODADA_LINOMHDCJGC.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/GameplayTag.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AKIKMGODADA_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1518C9B0)
#define AKIKMGODADA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1518C920)
#define AKIKMGODADA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1518CB50)
#define AKIKMGODADA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1518C7D0)
#define AKIKMGODADA_PJPMNEMEHCJ_1_OFFSET UNITYSDK_OFFSET(0x1518CAB0)
#define AKIKMGODADA_PJPMNEMEHCJ_2_OFFSET UNITYSDK_OFFSET(0x1518CB00)
#define AKIKMGODADA_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1518CA50)
#define AKIKMGODADA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1518C850)
#define AKIKMGODADA__CTOR_OFFSET UNITYSDK_OFFSET(0x1518C8C0)

inline static constexpr unsigned int AKIKMGODADA_TypeDefinitionIndex = 78594;

class AKIKMGODADA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x12E; // 0x0
	::System::Collections::Generic::HashSet_1<::MoleMole::GameplayTag>* GDNBCIDDGGF; // 0x20
	::AKIKMGODADA_LINOMHDCJGC DFLDKFODNJL; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKIKMGODADA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIKMGODADA__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIKMGODADA_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIKMGODADA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIKMGODADA_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::AKIKMGODADA_LINOMHDCJGC EDLHIBBHHIK, ::MoleMole::GameplayTag KIAPNFOMCEI)
	{
		return ((::System::Void(*)(::PVOID, ::AKIKMGODADA_LINOMHDCJGC, ::MoleMole::GameplayTag))((::PBYTE)hIl2Cpp + AKIKMGODADA_PJPMNEMEHCJ_OFFSET))(this, EDLHIBBHHIK, KIAPNFOMCEI);
	}

	::System::Void PJPMNEMEHCJ_1(::AKIKMGODADA_LINOMHDCJGC EDLHIBBHHIK, ::System::Collections::Generic::IList_1<::System::String*>* KIAPNFOMCEI)
	{
		return ((::System::Void(*)(::PVOID, ::AKIKMGODADA_LINOMHDCJGC, ::System::Collections::Generic::IList_1<::System::String*>*))((::PBYTE)hIl2Cpp + AKIKMGODADA_PJPMNEMEHCJ_1_OFFSET))(this, EDLHIBBHHIK, KIAPNFOMCEI);
	}

	::System::Void PJPMNEMEHCJ_2(::AKIKMGODADA_LINOMHDCJGC EDLHIBBHHIK, ::System::Collections::Generic::List_1<::MoleMole::GameplayTag>* KIAPNFOMCEI)
	{
		return ((::System::Void(*)(::PVOID, ::AKIKMGODADA_LINOMHDCJGC, ::System::Collections::Generic::List_1<::MoleMole::GameplayTag>*))((::PBYTE)hIl2Cpp + AKIKMGODADA_PJPMNEMEHCJ_2_OFFSET))(this, EDLHIBBHHIK, KIAPNFOMCEI);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIKMGODADA_KNGGFBIANFE_OFFSET))(this);
	}
};
