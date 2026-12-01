#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JNHKEENAHLC;
namespace MoleMole { class UIItemIconBtnSmallWidgetController; }
namespace MoleMole { class UIWindowController; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define GCDDOMKFABF_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x13BF4870)
#define GCDDOMKFABF_IFLMIMGIHHH_OFFSET UNITYSDK_OFFSET(0x13BF5020)
#define GCDDOMKFABF_IOFJKCCAMJF_OFFSET UNITYSDK_OFFSET(0x13BF4670)
#define GCDDOMKFABF_OHOJMOFGPHA_OFFSET UNITYSDK_OFFSET(0x13BF4780)
#define GCDDOMKFABF_OLOKALJLCLO_OFFSET UNITYSDK_OFFSET(0x13BF49F0)
#define GCDDOMKFABF__CTOR_OFFSET UNITYSDK_OFFSET(0x13BF4540)

inline static constexpr unsigned int GCDDOMKFABF_TypeDefinitionIndex = 85729;

class GCDDOMKFABF : public ::System::Object
{
public:
	// static const ::System::String* ODOGIKOCEAM; // 0x0
	// static const ::System::String* LPAOBLENFPI; // 0x0
	// static const ::System::Int32 ODMKOPDHJFI = 0x2; // 0x0
	::System::Collections::Generic::List_1<::MoleMole::UIItemIconBtnSmallWidgetController*>* EGJKKGDGCCL; // 0x10
	::UnityEngine::Transform* ILMBIAFPJDA; // 0x18
	::MoleMole::UIWindowController* APFLEIACEFF; // 0x20
	::UnityEngine::Animation* CCNOBFCCIAP; // 0x28
	::System::Collections::Generic::List_1<::JNHKEENAHLC*>* PNANECNKMHD; // 0x30
	::System::Int32 OMCFADGDPAL; // 0x38
	::System::Boolean CAGONFJCNMH; // 0x3C
	::System::Byte _padding0[0x3];
	::System::Int32 GFFMHPMPOKP; // 0x40

	::System::Void _ctor(::MoleMole::UIWindowController* EKFPIFFPFHP, ::UnityEngine::Transform* IHLDAGIKMKN, ::System::Int32 KHNPOENFJNC, ::System::Boolean LMJHENFMCHJ, ::UnityEngine::Animation* DJIKCNHOJJC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*, ::UnityEngine::Transform*, ::System::Int32, ::System::Boolean, ::UnityEngine::Animation*))((::PBYTE)hIl2Cpp + GCDDOMKFABF__CTOR_OFFSET))(this, EKFPIFFPFHP, IHLDAGIKMKN, KHNPOENFJNC, LMJHENFMCHJ, DJIKCNHOJJC);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCDDOMKFABF_HGIACFPEPKO_OFFSET))(this);
	}

	::System::Void OLOKALJLCLO(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* OJCDLIMNMKH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*))((::PBYTE)hIl2Cpp + GCDDOMKFABF_OLOKALJLCLO_OFFSET))(this, OJCDLIMNMKH);
	}

	::System::Void IOFJKCCAMJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCDDOMKFABF_IOFJKCCAMJF_OFFSET))(this);
	}

	::System::Void IFLMIMGIHHH(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* OJCDLIMNMKH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*))((::PBYTE)hIl2Cpp + GCDDOMKFABF_IFLMIMGIHHH_OFFSET))(this, OJCDLIMNMKH);
	}

	::System::Void OHOJMOFGPHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCDDOMKFABF_OHOJMOFGPHA_OFFSET))(this);
	}
};
