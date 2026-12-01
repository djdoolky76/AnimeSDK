#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHOPCFHPEAC.h"
#include "unitysdk/DDLPDPCDJFN.h"
#include "unitysdk/FDBGMJGAHBO.h"
#include "unitysdk/System/ValueType.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KKPADMACIGL_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x7DB030)
#define KKPADMACIGL_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x7E91D0)
#define KKPADMACIGL_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x7E91C0)
#define KKPADMACIGL_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x7E9120)
#define KKPADMACIGL__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B73560)

inline static constexpr unsigned int KKPADMACIGL_TypeDefinitionIndex = 68560;

struct alignas(8) KKPADMACIGL
{
	static ::KKPADMACIGL* StaticGet_HCEHGMLFIBD()
	{
		return (::KKPADMACIGL*)Il2CppClass::FromTypeDefinitionIndex(KKPADMACIGL_TypeDefinitionIndex)->GetStaticField(0x56B40);
	}
	::System::String* DMEEJBBKBIM; // 0x10
	::System::Int32 CIDBLHKGBDI; // 0x18
	::System::Int32 JPJNHBMDOOF; // 0x1C
	::System::String* JCEFKKDMALB; // 0x20
	::System::Collections::Generic::List_1<::CHOPCFHPEAC>* ACKMNEDIAGP; // 0x28
	::System::Collections::Generic::List_1<::DDLPDPCDJFN>* KDJLHJHAJFK; // 0x30
	::System::Collections::Generic::List_1<::FDBGMJGAHBO>* MJMEOLAEIFH; // 0x38
	::System::Collections::Generic::List_1<::FDBGMJGAHBO>* BKAGGDDBNPF; // 0x40
	::System::Collections::Generic::List_1<::FDBGMJGAHBO>* CJECIMAAANI; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KKPADMACIGL__CCTOR_OFFSET))();
	}

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + KKPADMACIGL_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKPADMACIGL_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + KKPADMACIGL_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKPADMACIGL_JGJAKAFHLCD_OFFSET))(this);
	}
};
