#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/FPODJEKEIMK.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MEPCLABEJOI.h"

class IPLJNFJLGMP;
namespace SimpleJSON { class JSONNode; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AJBHJGAPPBE_BGICDLHNJJC_1_OFFSET UNITYSDK_OFFSET(0x1CE85D90)
#define AJBHJGAPPBE_BGICDLHNJJC_OFFSET UNITYSDK_OFFSET(0x1CE85500)
#define AJBHJGAPPBE_EKIGDOKAIJC_1_OFFSET UNITYSDK_OFFSET(0x1CE85B30)
#define AJBHJGAPPBE_GJPEOPMBNBB_OFFSET UNITYSDK_OFFSET(0x1CE847D0)
#define AJBHJGAPPBE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CE84730)

inline static constexpr unsigned int AJBHJGAPPBE_TypeDefinitionIndex = 76064;

class AJBHJGAPPBE : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::FPODJEKEIMK, ::System::Func_3<::BMEEHJMEJHI, ::SimpleJSON::JSONNode*, ::IPLJNFJLGMP*>*>** StaticGet_DDOPJPMGNGC()
	{
		return (::System::Collections::Generic::Dictionary_2<::FPODJEKEIMK, ::System::Func_3<::BMEEHJMEJHI, ::SimpleJSON::JSONNode*, ::IPLJNFJLGMP*>*>**)Il2CppClass::FromTypeDefinitionIndex(AJBHJGAPPBE_TypeDefinitionIndex)->GetStaticField(0x4A660);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AJBHJGAPPBE__CCTOR_OFFSET))();
	}

	static ::System::Void GJPEOPMBNBB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AJBHJGAPPBE_GJPEOPMBNBB_OFFSET))();
	}

	static ::System::Void BGICDLHNJJC(::BMEEHJMEJHI& JJBDHCABOFN, ::SimpleJSON::JSONNode* EPAEJOFOFBD, ::IPLJNFJLGMP*& HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::BMEEHJMEJHI&, ::SimpleJSON::JSONNode*, ::IPLJNFJLGMP*&))((::PBYTE)hIl2Cpp + AJBHJGAPPBE_BGICDLHNJJC_OFFSET))(JJBDHCABOFN, EPAEJOFOFBD, HNKPIJBBEMN);
	}

	static ::System::Void BGICDLHNJJC_1(::BMEEHJMEJHI& JJBDHCABOFN, ::SimpleJSON::JSONNode* EPAEJOFOFBD, ::MEPCLABEJOI& HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::BMEEHJMEJHI&, ::SimpleJSON::JSONNode*, ::MEPCLABEJOI&))((::PBYTE)hIl2Cpp + AJBHJGAPPBE_BGICDLHNJJC_1_OFFSET))(JJBDHCABOFN, EPAEJOFOFBD, HNKPIJBBEMN);
	}

	static ::System::Void EKIGDOKAIJC_1(::BMEEHJMEJHI& JJBDHCABOFN, ::SimpleJSON::JSONNode* EPAEJOFOFBD, ::IPLJNFJLGMP*& HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::BMEEHJMEJHI&, ::SimpleJSON::JSONNode*, ::IPLJNFJLGMP*&))((::PBYTE)hIl2Cpp + AJBHJGAPPBE_EKIGDOKAIJC_1_OFFSET))(JJBDHCABOFN, EPAEJOFOFBD, HNKPIJBBEMN);
	}
};
