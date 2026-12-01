#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/DDLPDPCDJFN.h"
#include "unitysdk/FDBGMJGAHBO.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/KKPADMACIGL.h"

class FJCMNGGAHHP;
class NKDIPGGEFMN;
class PMHAMEPKCNG;
namespace SimpleJSON { class JSONNode; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LIACPAAIJPL_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x168171A0)
#define LIACPAAIJPL_JPONKNJAAKF_OFFSET UNITYSDK_OFFSET(0x16817480)
#define LIACPAAIJPL_KPGBFPACPID_OFFSET UNITYSDK_OFFSET(0x16817960)
#define LIACPAAIJPL_MMCBCFCICNH_OFFSET UNITYSDK_OFFSET(0x168185A0)
#define LIACPAAIJPL_NKIBCEOBBIC_OFFSET UNITYSDK_OFFSET(0x168185B0)
#define LIACPAAIJPL_NLNLIPIIDFC_OFFSET UNITYSDK_OFFSET(0x16816650)
#define LIACPAAIJPL_PAHAJFIKCJE_OFFSET UNITYSDK_OFFSET(0x16816EC0)
#define LIACPAAIJPL_PEGAGOPOFBC_OFFSET UNITYSDK_OFFSET(0x16817E30)
#define LIACPAAIJPL_PODBHCLMNBC_OFFSET UNITYSDK_OFFSET(0x16817690)
#define LIACPAAIJPL__CTOR_OFFSET UNITYSDK_OFFSET(0x16816640)

inline static constexpr unsigned int LIACPAAIJPL_TypeDefinitionIndex = 93014;

class LIACPAAIJPL : public ::System::Object
{
public:
	static ::System::String** StaticGet_HABDDCEPKLG()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(LIACPAAIJPL_TypeDefinitionIndex)->GetStaticField(0x4F650);
	}
	::PMHAMEPKCNG* BINMJHMMJLK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIACPAAIJPL__CTOR_OFFSET))(this);
	}

	::System::Void PAHAJFIKCJE(::System::Collections::Generic::List_1<::FDBGMJGAHBO>* PAEGAADBICP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::FDBGMJGAHBO>*))((::PBYTE)hIl2Cpp + LIACPAAIJPL_PAHAJFIKCJE_OFFSET))(this, PAEGAADBICP);
	}

	::PMHAMEPKCNG* ICIGKKOPOGM(::Foundation::AssetPath EILEAKJCHOA, ::NKDIPGGEFMN* LLPIJBBKKGE)
	{
		return ((::PMHAMEPKCNG*(*)(::PVOID, ::Foundation::AssetPath, ::NKDIPGGEFMN*))((::PBYTE)hIl2Cpp + LIACPAAIJPL_ICIGKKOPOGM_OFFSET))(this, EILEAKJCHOA, LLPIJBBKKGE);
	}

	::System::Void PODBHCLMNBC(::Foundation::AssetPath EILEAKJCHOA, ::NKDIPGGEFMN* LLPIJBBKKGE)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::NKDIPGGEFMN*))((::PBYTE)hIl2Cpp + LIACPAAIJPL_PODBHCLMNBC_OFFSET))(this, EILEAKJCHOA, LLPIJBBKKGE);
	}

	::System::Void KPGBFPACPID(::KKPADMACIGL OFKGDHIOHKG)
	{
		return ((::System::Void(*)(::PVOID, ::KKPADMACIGL))((::PBYTE)hIl2Cpp + LIACPAAIJPL_KPGBFPACPID_OFFSET))(this, OFKGDHIOHKG);
	}

	::Cysharp::Threading::Tasks::UniTask_1<::PMHAMEPKCNG*> NLNLIPIIDFC(::System::String* DBGODLAFBDF, ::Foundation::AssetPath EILEAKJCHOA, ::NKDIPGGEFMN* LLPIJBBKKGE)
	{
		return ((::Cysharp::Threading::Tasks::UniTask_1<::PMHAMEPKCNG*>(*)(::PVOID, ::System::String*, ::Foundation::AssetPath, ::NKDIPGGEFMN*))((::PBYTE)hIl2Cpp + LIACPAAIJPL_NLNLIPIIDFC_OFFSET))(this, DBGODLAFBDF, EILEAKJCHOA, LLPIJBBKKGE);
	}

	static ::System::String* MMCBCFCICNH()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + LIACPAAIJPL_MMCBCFCICNH_OFFSET))();
	}

	static ::System::Void PEGAGOPOFBC(::System::String* DBGODLAFBDF, ::System::Collections::Generic::List_1<::DDLPDPCDJFN>* IONKHHLHNEH, ::FJCMNGGAHHP* CIEJKPNILDP)
	{
		return ((::System::Void(*)(::System::String*, ::System::Collections::Generic::List_1<::DDLPDPCDJFN>*, ::FJCMNGGAHHP*))((::PBYTE)hIl2Cpp + LIACPAAIJPL_PEGAGOPOFBC_OFFSET))(DBGODLAFBDF, IONKHHLHNEH, CIEJKPNILDP);
	}

	::System::Void JPONKNJAAKF(::SimpleJSON::JSONNode* AABGLKIBEOC)
	{
		return ((::System::Void(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + LIACPAAIJPL_JPONKNJAAKF_OFFSET))(this, AABGLKIBEOC);
	}

	static ::System::Void NKIBCEOBBIC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIACPAAIJPL_NKIBCEOBBIC_OFFSET))();
	}
};
