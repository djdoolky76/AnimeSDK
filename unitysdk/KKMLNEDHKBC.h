#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KKMLNEDHKBC_HLEBJBFJBNP.h"
#include "unitysdk/System/Object.h"

class KKMLNEDHKBC_CPBKODGKEJB;
class KKMLNEDHKBC_LPHJJOGLPKN;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KKMLNEDHKBC_BGKCDCJHFCE_OFFSET UNITYSDK_OFFSET(0x14AEB960)
#define KKMLNEDHKBC_FOLMLFJPAEA_1_OFFSET UNITYSDK_OFFSET(0x14AEBCF0)
#define KKMLNEDHKBC_FOLMLFJPAEA_OFFSET UNITYSDK_OFFSET(0x14AEB860)
#define KKMLNEDHKBC_IHLJEBDJAKO_OFFSET UNITYSDK_OFFSET(0x14AEB780)
#define KKMLNEDHKBC_JHGICOABHNG_OFFSET UNITYSDK_OFFSET(0x14AEBCE0)
#define KKMLNEDHKBC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14AEB7E0)
#define KKMLNEDHKBC_PNOLEIACKJD_OFFSET UNITYSDK_OFFSET(0x14AEBC70)
#define KKMLNEDHKBC__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AEB610)
#define KKMLNEDHKBC__CTOR_OFFSET UNITYSDK_OFFSET(0x14AEB5D0)

inline static constexpr unsigned int KKMLNEDHKBC_TypeDefinitionIndex = 50636;

class KKMLNEDHKBC : public ::System::Object
{
public:
	static ::System::String** StaticGet_GKLKBIEMADG()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(KKMLNEDHKBC_TypeDefinitionIndex)->GetStaticField(0x4DDF0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>** StaticGet_PCBOGHDNPEO()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(KKMLNEDHKBC_TypeDefinitionIndex)->GetStaticField(0x4DDF8);
	}
	::System::String* MGPMFJCELHI; // 0x10
	::KKMLNEDHKBC_LPHJJOGLPKN* FNJMDCAEFIE; // 0x18
	::KKMLNEDHKBC_CPBKODGKEJB* FLDKDLLINMB; // 0x20
	::KKMLNEDHKBC_HLEBJBFJBNP NBHAIMKLMLM; // 0x28

	::System::Void _ctor(::System::String* HEELJAALBGM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KKMLNEDHKBC__CTOR_OFFSET))(this, HEELJAALBGM);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KKMLNEDHKBC__CCTOR_OFFSET))();
	}

	::System::Boolean IHLJEBDJAKO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMLNEDHKBC_IHLJEBDJAKO_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMLNEDHKBC_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void FOLMLFJPAEA(::System::Int32 AHEDHBGOHIG, ::System::Collections::Generic::List_1<::System::Object*>* PGPIIIKPCLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KKMLNEDHKBC_FOLMLFJPAEA_OFFSET))(this, AHEDHBGOHIG, PGPIIIKPCLF);
	}

	static ::System::Boolean BGKCDCJHFCE(::System::Int32 AHEDHBGOHIG, ::System::Collections::Generic::List_1<::System::Tuple_2<::System::Int32, ::System::String*>*>*& OKFICJEDNFN)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Collections::Generic::List_1<::System::Tuple_2<::System::Int32, ::System::String*>*>*&))((::PBYTE)hIl2Cpp + KKMLNEDHKBC_BGKCDCJHFCE_OFFSET))(AHEDHBGOHIG, OKFICJEDNFN);
	}

	::System::Void PNOLEIACKJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMLNEDHKBC_PNOLEIACKJD_OFFSET))(this);
	}

	::System::Boolean JHGICOABHNG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMLNEDHKBC_JHGICOABHNG_OFFSET))(this);
	}

	::System::Void FOLMLFJPAEA_1(::System::Collections::Generic::List_1<::System::Int32>* CPHLKDBGAKG, ::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>* FOIIOLKDMCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::UnityEngine::UI::Extension::UILocalizationText*>*))((::PBYTE)hIl2Cpp + KKMLNEDHKBC_FOLMLFJPAEA_1_OFFSET))(this, CPHLKDBGAKG, FOIIOLKDMCB);
	}
};
