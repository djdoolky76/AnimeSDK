#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEBJOGBPINL.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JJHIGFJMBCB_ACHEHKPCDFJ_OFFSET UNITYSDK_OFFSET(0x14DB9C80)
#define JJHIGFJMBCB_CBIPFPNFJGK_OFFSET UNITYSDK_OFFSET(0x14DB9130)
#define JJHIGFJMBCB_FLEPHNMAJAI_OFFSET UNITYSDK_OFFSET(0x14DB9280)
#define JJHIGFJMBCB_HCDCMBKDLNE_OFFSET UNITYSDK_OFFSET(0x14DB90F0)
#define JJHIGFJMBCB_MOOMICMAEIO_OFFSET UNITYSDK_OFFSET(0x14DB96B0)
#define JJHIGFJMBCB_OMFPKNFGCIC_OFFSET UNITYSDK_OFFSET(0x14DB9170)
#define JJHIGFJMBCB_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x14DB90B0)
#define JJHIGFJMBCB__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB91B0)

inline static constexpr unsigned int JJHIGFJMBCB_TypeDefinitionIndex = 44955;

class JJHIGFJMBCB : public ::System::Object
{
public:
	// static const ::System::Int32 BEBFMIDDBEK = -0x64; // 0x0
	// static const ::System::Int32 OCAILKABFJP = -0x1; // 0x0
	// static const ::System::Single OEBOOAPJBNB; // 0x0
	::System::Collections::Generic::List_1<::System::Object*>* LAIDKAOAGGG; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::GEBJOGBPINL>* KLFCIPFBNLB; // 0x18
	::System::Single DLBNMCMOCFJ; // 0x20
	::System::Int32 GGOKELKJNKC; // 0x24
	::System::Int32 EDMPAPCGJML; // 0x28
	::System::Int32 POEAPNKJFGC; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJHIGFJMBCB__CTOR_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JJHIGFJMBCB_PFNHGPFCJCD_OFFSET))(this);
	}

	::System::Void HCDCMBKDLNE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJHIGFJMBCB_HCDCMBKDLNE_OFFSET))(this);
	}

	::System::Void CBIPFPNFJGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJHIGFJMBCB_CBIPFPNFJGK_OFFSET))(this);
	}

	::System::Boolean OMFPKNFGCIC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JJHIGFJMBCB_OMFPKNFGCIC_OFFSET))(this);
	}

	::System::Boolean FLEPHNMAJAI(::UnityEngine::Bounds& OEOLMOIHOJP, ::GEBJOGBPINL OHGGEFKPFAG)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Bounds&, ::GEBJOGBPINL))((::PBYTE)hIl2Cpp + JJHIGFJMBCB_FLEPHNMAJAI_OFFSET))(this, OEOLMOIHOJP, OHGGEFKPFAG);
	}

	::System::Boolean MOOMICMAEIO(::UnityEngine::Vector3 BLBCOPPEGPJ, ::UnityEngine::Vector3& AFFKFICIAMK)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + JJHIGFJMBCB_MOOMICMAEIO_OFFSET))(this, BLBCOPPEGPJ, AFFKFICIAMK);
	}

	::System::Void ACHEHKPCDFJ(::System::Collections::Generic::List_1<::System::String*>* FAAIDLDLINP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + JJHIGFJMBCB_ACHEHKPCDFJ_OFFSET))(this, FAAIDLDLINP);
	}
};
