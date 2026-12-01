#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOKIOBDLNA.h"
#include "unitysdk/AIEFGENNFHP.h"
#include "unitysdk/ECBEBGKMHLG.h"
#include "unitysdk/ICOIIDNGMML.h"
#include "unitysdk/JDALFLBJDDM.h"
#include "unitysdk/JOPIMICPBEF.h"
#include "unitysdk/NDIBBMEPPMA.h"
#include "unitysdk/System/ValueType.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AJLIBIKEMNF_CBCBNDKBAJI_OFFSET UNITYSDK_OFFSET(0x85ED80)
#define AJLIBIKEMNF_EOKBOHKJMNK_OFFSET UNITYSDK_OFFSET(0x85EDA0)
#define AJLIBIKEMNF_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x7DB030)
#define AJLIBIKEMNF_ODFLMEDHJMD_OFFSET UNITYSDK_OFFSET(0x85ED90)
#define AJLIBIKEMNF_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x85EDC0)
#define AJLIBIKEMNF_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x85EDB0)
#define AJLIBIKEMNF__CCTOR_OFFSET UNITYSDK_OFFSET(0x18D92B10)

inline static constexpr unsigned int AJLIBIKEMNF_TypeDefinitionIndex = 45363;

struct alignas(8) AJLIBIKEMNF
{
	static ::System::Type** StaticGet_BBELBAEPDFM()
	{
		return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(AJLIBIKEMNF_TypeDefinitionIndex)->GetStaticField(0x39540);
	}
	static ::System::Type** StaticGet_JNHJLBABOAN()
	{
		return (::System::Type**)Il2CppClass::FromTypeDefinitionIndex(AJLIBIKEMNF_TypeDefinitionIndex)->GetStaticField(0x39548);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Type*>** StaticGet_KBBNLPHBLKI()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(AJLIBIKEMNF_TypeDefinitionIndex)->GetStaticField(0x39550);
	}
	::System::String* NGPODGLHJCJ; // 0x10
	::NDIBBMEPPMA FFBBCANONIO; // 0x18
	::ABOKIOBDLNA JKEABFLIHKP; // 0x1C
	::System::Byte _padding0[0x2];
	::AIEFGENNFHP AFOFPABIDKL; // 0x20
	::System::Byte _padding1[0x4];
	::System::Collections::Generic::List_1<::JOPIMICPBEF>* ANBIHGDBHHM; // 0x28
	::System::Collections::Generic::List_1<::ICOIIDNGMML>* ONCHJJLHBLH; // 0x30
	::System::Collections::Generic::List_1<::ECBEBGKMHLG>* EINPBIHCLLI; // 0x38
	::System::Collections::Generic::List_1<::JDALFLBJDDM>* JDGPDMFHKNG; // 0x40

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AJLIBIKEMNF__CCTOR_OFFSET))();
	}

	::System::Void CBCBNDKBAJI(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Boolean GCFCJFPBHHH, ::System::Boolean IOBPOIEAIGJ)
	{
		return ((::System::Void(*)(::PVOID, ::SimpleJSON::JSONNode*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AJLIBIKEMNF_CBCBNDKBAJI_OFFSET))(this, HJONGEBNAHE, GCFCJFPBHHH, IOBPOIEAIGJ);
	}

	::System::Collections::Generic::List_1<::System::String*>* ODFLMEDHJMD(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + AJLIBIKEMNF_ODFLMEDHJMD_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void EOKBOHKJMNK(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Boolean GCFCJFPBHHH, ::System::Boolean IOBPOIEAIGJ)
	{
		return ((::System::Void(*)(::PVOID, ::SimpleJSON::JSONNode*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AJLIBIKEMNF_EOKBOHKJMNK_OFFSET))(this, HJONGEBNAHE, GCFCJFPBHHH, IOBPOIEAIGJ);
	}

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Boolean IOBPOIEAIGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*, ::System::Boolean))((::PBYTE)hIl2Cpp + AJLIBIKEMNF_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE, IOBPOIEAIGJ);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AJLIBIKEMNF_JGJAKAFHLCD_OFFSET))(this);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJLIBIKEMNF_OHDFBFPGMJK_OFFSET))(this);
	}
};
