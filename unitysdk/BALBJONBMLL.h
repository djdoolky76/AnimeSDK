#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Config/LanguageTextStyleConfig.h"

class IOAOEMHNLOH;
namespace MoleMole::Config { class ConfigUITextStyle; }
namespace MoleMole::Config { class UITextStyleRule; }
namespace MoleMole::Config { class UITextStyleTemplate; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BALBJONBMLL_AFINAOIIGHM_OFFSET UNITYSDK_OFFSET(0x18DB9FE0)
#define BALBJONBMLL_FCLGMPLBHAF_OFFSET UNITYSDK_OFFSET(0x18DBA710)
#define BALBJONBMLL_GFECBEOOFBJ_OFFSET UNITYSDK_OFFSET(0x18DBA950)
#define BALBJONBMLL_JDFPEBFBLIL_OFFSET UNITYSDK_OFFSET(0x18DBABC0)
#define BALBJONBMLL_JGINCMEEBHE_OFFSET UNITYSDK_OFFSET(0x18DB9F60)
#define BALBJONBMLL_LIAGMJMJPMP_OFFSET UNITYSDK_OFFSET(0x18DBAE20)
#define BALBJONBMLL_NNFJAOAJBCC_OFFSET UNITYSDK_OFFSET(0x18DBA3E0)

inline static constexpr unsigned int BALBJONBMLL_TypeDefinitionIndex = 96276;

class BALBJONBMLL : public ::System::Object
{
public:
	// static const ::System::Int32 HIKAGIMMNBA = -0x80000000; // 0x0

	static ::System::Boolean JGINCMEEBHE(::MoleMole::Config::UITextStyleRule* FNIPJEBGKFF, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::UITextStyleRule*, ::System::Int32))((::PBYTE)hIl2Cpp + BALBJONBMLL_JGINCMEEBHE_OFFSET))(FNIPJEBGKFF, BIOCAHKFBAA);
	}

	static ::System::Void AFINAOIIGHM(::System::Collections::Generic::List_1<::MoleMole::Config::UITextStyleRule*>* GMCICNBNDDE, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::UITextStyleTemplate*>* ONLOBBKEPJP, ::System::Collections::Generic::List_1<::IOAOEMHNLOH*>* FMGHHIKNOCM, ::System::Int32& OALPHKGDMFJ)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::UITextStyleRule*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::UITextStyleTemplate*>*, ::System::Collections::Generic::List_1<::IOAOEMHNLOH*>*, ::System::Int32&))((::PBYTE)hIl2Cpp + BALBJONBMLL_AFINAOIIGHM_OFFSET))(GMCICNBNDDE, ONLOBBKEPJP, FMGHHIKNOCM, OALPHKGDMFJ);
	}

	static ::System::Void NNFJAOAJBCC(::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::LanguageTextStyleConfig>* MPPCBLEHGOD, ::System::Collections::Generic::List_1<::IOAOEMHNLOH*>* FMGHHIKNOCM, ::System::Int32& OALPHKGDMFJ)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::LanguageTextStyleConfig>*, ::System::Collections::Generic::List_1<::IOAOEMHNLOH*>*, ::System::Int32&))((::PBYTE)hIl2Cpp + BALBJONBMLL_NNFJAOAJBCC_OFFSET))(MPPCBLEHGOD, FMGHHIKNOCM, OALPHKGDMFJ);
	}

	static ::System::Void FCLGMPLBHAF(::MoleMole::Config::ConfigUITextStyle* HBJOMBHDEDL, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::LanguageTextStyleConfig>*& MPPCBLEHGOD, ::System::Collections::Generic::List_1<::IOAOEMHNLOH*>*& FMGHHIKNOCM)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigUITextStyle*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::LanguageTextStyleConfig>*&, ::System::Collections::Generic::List_1<::IOAOEMHNLOH*>*&))((::PBYTE)hIl2Cpp + BALBJONBMLL_FCLGMPLBHAF_OFFSET))(HBJOMBHDEDL, MPPCBLEHGOD, FMGHHIKNOCM);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::UITextStyleTemplate*>* JDFPEBFBLIL(::System::Collections::Generic::List_1<::MoleMole::Config::UITextStyleTemplate*>* NPENDMINHFF)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::UITextStyleTemplate*>*(*)(::System::Collections::Generic::List_1<::MoleMole::Config::UITextStyleTemplate*>*))((::PBYTE)hIl2Cpp + BALBJONBMLL_JDFPEBFBLIL_OFFSET))(NPENDMINHFF);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::LanguageTextStyleConfig>* GFECBEOOFBJ(::System::Collections::Generic::List_1<::MoleMole::Config::LanguageTextStyleConfig>* HMJHJIICPOM)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::LanguageTextStyleConfig>*(*)(::System::Collections::Generic::List_1<::MoleMole::Config::LanguageTextStyleConfig>*))((::PBYTE)hIl2Cpp + BALBJONBMLL_GFECBEOOFBJ_OFFSET))(HMJHJIICPOM);
	}

	static ::System::String* LIAGMJMJPMP(::MoleMole::Config::UITextStyleRule* FNIPJEBGKFF, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::String*(*)(::MoleMole::Config::UITextStyleRule*, ::System::Int32))((::PBYTE)hIl2Cpp + BALBJONBMLL_LIAGMJMJPMP_OFFSET))(FNIPJEBGKFF, BIOCAHKFBAA);
	}
};
