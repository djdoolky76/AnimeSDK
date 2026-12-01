#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPFIBJNBHKO.h"
#include "unitysdk/IPJCILMEMIC.h"
#include "unitysdk/MOJBDLLDMBE.h"
#include "unitysdk/System/ValueType.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CHOPCFHPEAC_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x7DB030)
#define CHOPCFHPEAC_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x84BAF0)
#define CHOPCFHPEAC_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x84BAE0)
#define CHOPCFHPEAC_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x84BA40)
#define CHOPCFHPEAC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1837D170)

inline static constexpr unsigned int CHOPCFHPEAC_TypeDefinitionIndex = 95247;

struct alignas(8) CHOPCFHPEAC
{
	static ::CHOPCFHPEAC* StaticGet_HCEHGMLFIBD()
	{
		return (::CHOPCFHPEAC*)Il2CppClass::FromTypeDefinitionIndex(CHOPCFHPEAC_TypeDefinitionIndex)->GetStaticField(0x56BC0);
	}
	::System::String* NGPODGLHJCJ; // 0x10
	::System::Int32 BFCMANCIILK; // 0x18
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::IPJCILMEMIC>* BPCFJHOHOGF; // 0x20
	::System::Collections::Generic::List_1<::BPFIBJNBHKO>* KEGDPNCDCPG; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* NPPOLDDLIAI; // 0x30
	::System::Collections::Generic::List_1<::MOJBDLLDMBE>* KDJLHJHAJFK; // 0x38

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHOPCFHPEAC__CCTOR_OFFSET))();
	}

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + CHOPCFHPEAC_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOPCFHPEAC_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOPCFHPEAC_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + CHOPCFHPEAC_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}
};
