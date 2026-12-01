#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOPJJJCGDPK.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FGEBCHFDBKF_ANEOIAENKAO_OFFSET UNITYSDK_OFFSET(0x1602F230)
#define FGEBCHFDBKF_BNOLKBFMNMA_1_OFFSET UNITYSDK_OFFSET(0x1602F5E0)
#define FGEBCHFDBKF_BNOLKBFMNMA_OFFSET UNITYSDK_OFFSET(0x1602F760)
#define FGEBCHFDBKF_BPEOEDJAIOB_OFFSET UNITYSDK_OFFSET(0x1602F7C0)
#define FGEBCHFDBKF_CMEMFBGHFNB_OFFSET UNITYSDK_OFFSET(0x1602F4A0)
#define FGEBCHFDBKF_NEPLLKCCBGO_OFFSET UNITYSDK_OFFSET(0x1602F6D0)
#define FGEBCHFDBKF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1602F220)

inline static constexpr unsigned int FGEBCHFDBKF_TypeDefinitionIndex = 84679;

class FGEBCHFDBKF : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_BJHHOGBBMNO()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FGEBCHFDBKF_TypeDefinitionIndex)->GetStaticField(0xDB10);
	}
	// static const ::System::String* MMDBOMBLOLE; // 0x0
	// static const ::System::String* MGEEPJIDCDE; // 0x0
	// static const ::System::String* OLIFANGLJKD; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGEBCHFDBKF__CCTOR_OFFSET))();
	}

	static ::EOPJJJCGDPK ANEOIAENKAO(::System::String* MJEPEHONHAB)
	{
		return ((::EOPJJJCGDPK(*)(::System::String*))((::PBYTE)hIl2Cpp + FGEBCHFDBKF_ANEOIAENKAO_OFFSET))(MJEPEHONHAB);
	}

	static ::System::Void CMEMFBGHFNB(::System::String* IBNCBJILKFM, ::System::Action_1<::System::String*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + FGEBCHFDBKF_CMEMFBGHFNB_OFFSET))(IBNCBJILKFM, FBOBPCBMJCP);
	}

	static ::System::Boolean NEPLLKCCBGO(::System::String* GFHIGMFALEB)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + FGEBCHFDBKF_NEPLLKCCBGO_OFFSET))(GFHIGMFALEB);
	}

	static ::System::String* BNOLKBFMNMA(::System::String* IBNCBJILKFM, ::System::String* MJEPEHONHAB)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FGEBCHFDBKF_BNOLKBFMNMA_OFFSET))(IBNCBJILKFM, MJEPEHONHAB);
	}

	static ::System::String* BNOLKBFMNMA_1(::System::String* IBNCBJILKFM, ::EOPJJJCGDPK EDLHIBBHHIK)
	{
		return ((::System::String*(*)(::System::String*, ::EOPJJJCGDPK))((::PBYTE)hIl2Cpp + FGEBCHFDBKF_BNOLKBFMNMA_1_OFFSET))(IBNCBJILKFM, EDLHIBBHHIK);
	}

	static ::System::String* BPEOEDJAIOB(::System::String* IBNCBJILKFM, ::System::String* MJEPEHONHAB)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FGEBCHFDBKF_BPEOEDJAIOB_OFFSET))(IBNCBJILKFM, MJEPEHONHAB);
	}
};
