#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/LanguageKeyboardLayoutType.h"
#include "unitysdk/MoleMole/LanguageType.h"
#include "unitysdk/MoleMole/LanguageVoiceType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/SystemLanguage.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Globalization { class CultureInfo; }
namespace System::Globalization { class NumberFormatInfo; }

#define FIBLAPADJLN_BOMDCBHAGLD_OFFSET UNITYSDK_OFFSET(0x18E93C50)
#define FIBLAPADJLN_CJCENGMCEDK_OFFSET UNITYSDK_OFFSET(0x18E92C90)
#define FIBLAPADJLN_ENNFCBOGALI_OFFSET UNITYSDK_OFFSET(0x18E938A0)
#define FIBLAPADJLN_FKOOGKGAOLI_OFFSET UNITYSDK_OFFSET(0x18E93750)
#define FIBLAPADJLN_FMLKGOPOAGE_OFFSET UNITYSDK_OFFSET(0x18E93140)
#define FIBLAPADJLN_GOCCMPDOJAN_OFFSET UNITYSDK_OFFSET(0x18E942F0)
#define FIBLAPADJLN_HEGMCNNBOCN_OFFSET UNITYSDK_OFFSET(0x18E941D0)
#define FIBLAPADJLN_JPMBCABJCKA_OFFSET UNITYSDK_OFFSET(0x18E92DD0)
#define FIBLAPADJLN_LLCGOFCMENH_1_OFFSET UNITYSDK_OFFSET(0x18E939E0)
#define FIBLAPADJLN_LLCGOFCMENH_OFFSET UNITYSDK_OFFSET(0x18E936A0)
#define FIBLAPADJLN_NLFBLOAAKEE_OFFSET UNITYSDK_OFFSET(0x18E93900)
#define FIBLAPADJLN_OAENLJLAPLB_OFFSET UNITYSDK_OFFSET(0x18E92BE0)
#define FIBLAPADJLN_PBLNAMAJDNM_OFFSET UNITYSDK_OFFSET(0x18E93B20)
#define FIBLAPADJLN_PJMMBKEHKAL_OFFSET UNITYSDK_OFFSET(0x18E94500)
#define FIBLAPADJLN_PLCMJBOAGDC_OFFSET UNITYSDK_OFFSET(0x18E944A0)
#define FIBLAPADJLN__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E8FED0)

inline static constexpr unsigned int FIBLAPADJLN_TypeDefinitionIndex = 65871;

class FIBLAPADJLN : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::LanguageType>** StaticGet_JJIOICBNICI()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::LanguageType>**)Il2CppClass::FromTypeDefinitionIndex(FIBLAPADJLN_TypeDefinitionIndex)->GetStaticField(0x37030);
	}
	static ::System::Globalization::CultureInfo** StaticGet_LKIIPLONGIP()
	{
		return (::System::Globalization::CultureInfo**)Il2CppClass::FromTypeDefinitionIndex(FIBLAPADJLN_TypeDefinitionIndex)->GetStaticField(0x37038);
	}
	static ::System::Globalization::CultureInfo** StaticGet_FMPDLAHGLCI()
	{
		return (::System::Globalization::CultureInfo**)Il2CppClass::FromTypeDefinitionIndex(FIBLAPADJLN_TypeDefinitionIndex)->GetStaticField(0x37040);
	}
	static ::System::Collections::Generic::Dictionary_2<::UnityEngine::SystemLanguage, ::System::Collections::Generic::List_1<::System::String*>*>** StaticGet_FHOLOAJAPMO()
	{
		return (::System::Collections::Generic::Dictionary_2<::UnityEngine::SystemLanguage, ::System::Collections::Generic::List_1<::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(FIBLAPADJLN_TypeDefinitionIndex)->GetStaticField(0x37048);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::LanguageType>** StaticGet_IOCBLPPGHOJ()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::LanguageType>**)Il2CppClass::FromTypeDefinitionIndex(FIBLAPADJLN_TypeDefinitionIndex)->GetStaticField(0x37050);
	}
	static ::System::Collections::Generic::Dictionary_2<::MoleMole::LanguageType, ::System::Globalization::NumberFormatInfo*>** StaticGet_DJLBALMLDDK()
	{
		return (::System::Collections::Generic::Dictionary_2<::MoleMole::LanguageType, ::System::Globalization::NumberFormatInfo*>**)Il2CppClass::FromTypeDefinitionIndex(FIBLAPADJLN_TypeDefinitionIndex)->GetStaticField(0x37058);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::LanguageVoiceType>** StaticGet_BBEHAFBAFHD()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::LanguageVoiceType>**)Il2CppClass::FromTypeDefinitionIndex(FIBLAPADJLN_TypeDefinitionIndex)->GetStaticField(0x37060);
	}
	static ::System::Collections::Generic::Dictionary_2<::MoleMole::LanguageType, ::System::Globalization::NumberFormatInfo*>** StaticGet_GOJFKEPAGNJ()
	{
		return (::System::Collections::Generic::Dictionary_2<::MoleMole::LanguageType, ::System::Globalization::NumberFormatInfo*>**)Il2CppClass::FromTypeDefinitionIndex(FIBLAPADJLN_TypeDefinitionIndex)->GetStaticField(0x37068);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::LanguageKeyboardLayoutType>** StaticGet_ECKIIFKIHMP()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::LanguageKeyboardLayoutType>**)Il2CppClass::FromTypeDefinitionIndex(FIBLAPADJLN_TypeDefinitionIndex)->GetStaticField(0x37070);
	}
	static ::MoleMole::LanguageType* StaticGet_FFDEJLFAPAH()
	{
		return (::MoleMole::LanguageType*)Il2CppClass::FromTypeDefinitionIndex(FIBLAPADJLN_TypeDefinitionIndex)->GetStaticField(0xBC60);
	}
	static ::MoleMole::LanguageVoiceType* StaticGet_GDHNKJJPAPH()
	{
		return (::MoleMole::LanguageVoiceType*)Il2CppClass::FromTypeDefinitionIndex(FIBLAPADJLN_TypeDefinitionIndex)->GetStaticField(0xBC64);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FIBLAPADJLN__CCTOR_OFFSET))();
	}

	static ::System::String* OAENLJLAPLB(::MoleMole::LanguageVoiceType GDHNKJJPAPH)
	{
		return ((::System::String*(*)(::MoleMole::LanguageVoiceType))((::PBYTE)hIl2Cpp + FIBLAPADJLN_OAENLJLAPLB_OFFSET))(GDHNKJJPAPH);
	}

	static ::MoleMole::LanguageVoiceType CJCENGMCEDK(::System::String* CMMPFBABNGD)
	{
		return ((::MoleMole::LanguageVoiceType(*)(::System::String*))((::PBYTE)hIl2Cpp + FIBLAPADJLN_CJCENGMCEDK_OFFSET))(CMMPFBABNGD);
	}

	static ::MoleMole::LanguageType JPMBCABJCKA()
	{
		return ((::MoleMole::LanguageType(*)())((::PBYTE)hIl2Cpp + FIBLAPADJLN_JPMBCABJCKA_OFFSET))();
	}

	static ::Il2CppArray<::System::String*>* FMLKGOPOAGE()
	{
		return ((::Il2CppArray<::System::String*>*(*)())((::PBYTE)hIl2Cpp + FIBLAPADJLN_FMLKGOPOAGE_OFFSET))();
	}

	static ::System::String* FKOOGKGAOLI()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + FIBLAPADJLN_FKOOGKGAOLI_OFFSET))();
	}

	static ::System::Int32 ENNFCBOGALI()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + FIBLAPADJLN_ENNFCBOGALI_OFFSET))();
	}

	static ::System::String* LLCGOFCMENH(::MoleMole::LanguageVoiceType GDHNKJJPAPH)
	{
		return ((::System::String*(*)(::MoleMole::LanguageVoiceType))((::PBYTE)hIl2Cpp + FIBLAPADJLN_LLCGOFCMENH_OFFSET))(GDHNKJJPAPH);
	}

	static ::System::Globalization::CultureInfo* NLFBLOAAKEE()
	{
		return ((::System::Globalization::CultureInfo*(*)())((::PBYTE)hIl2Cpp + FIBLAPADJLN_NLFBLOAAKEE_OFFSET))();
	}

	static ::System::String* LLCGOFCMENH_1()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + FIBLAPADJLN_LLCGOFCMENH_1_OFFSET))();
	}

	static ::System::String* PBLNAMAJDNM(::MoleMole::LanguageType EDLHIBBHHIK)
	{
		return ((::System::String*(*)(::MoleMole::LanguageType))((::PBYTE)hIl2Cpp + FIBLAPADJLN_PBLNAMAJDNM_OFFSET))(EDLHIBBHHIK);
	}

	static ::Il2CppArray<::System::String*>* BOMDCBHAGLD()
	{
		return ((::Il2CppArray<::System::String*>*(*)())((::PBYTE)hIl2Cpp + FIBLAPADJLN_BOMDCBHAGLD_OFFSET))();
	}

	static ::System::Globalization::CultureInfo* HEGMCNNBOCN()
	{
		return ((::System::Globalization::CultureInfo*(*)())((::PBYTE)hIl2Cpp + FIBLAPADJLN_HEGMCNNBOCN_OFFSET))();
	}

	static ::MoleMole::LanguageKeyboardLayoutType GOCCMPDOJAN()
	{
		return ((::MoleMole::LanguageKeyboardLayoutType(*)())((::PBYTE)hIl2Cpp + FIBLAPADJLN_GOCCMPDOJAN_OFFSET))();
	}

	static ::System::Void PLCMJBOAGDC(::System::Globalization::CultureInfo* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + FIBLAPADJLN_PLCMJBOAGDC_OFFSET))(HNKPIJBBEMN);
	}

	static ::MoleMole::LanguageVoiceType PJMMBKEHKAL()
	{
		return ((::MoleMole::LanguageVoiceType(*)())((::PBYTE)hIl2Cpp + FIBLAPADJLN_PJMMBKEHKAL_OFFSET))();
	}
};
