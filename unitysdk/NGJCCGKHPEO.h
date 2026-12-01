#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class SkillCharacterScriptConfig; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigCommonEntityAnimEvents; }
namespace MoleMole::Config { class ConfigEntityAnimEvent; }
namespace MoleMole::Config { class ConfigEntitySharedAnimEvents; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NGJCCGKHPEO_APCEOAKMCMK_OFFSET UNITYSDK_OFFSET(0x10D7BDA0)
#define NGJCCGKHPEO_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x10D7D930)
#define NGJCCGKHPEO_CDJECBEOLPK_OFFSET UNITYSDK_OFFSET(0x10D7D170)
#define NGJCCGKHPEO_EJGLJLDLHBP_OFFSET UNITYSDK_OFFSET(0x10D7C2B0)
#define NGJCCGKHPEO_ELGKHABLJBH_OFFSET UNITYSDK_OFFSET(0x10D7DDB0)
#define NGJCCGKHPEO_GDBKEGIAPOI_OFFSET UNITYSDK_OFFSET(0x10D7BB00)
#define NGJCCGKHPEO_GNMFLMICJJE_OFFSET UNITYSDK_OFFSET(0x10D7CDC0)
#define NGJCCGKHPEO_GOFDFCOBDML_OFFSET UNITYSDK_OFFSET(0x10D7D590)
#define NGJCCGKHPEO_HKHOPELIJDB_OFFSET UNITYSDK_OFFSET(0x10D7B880)
#define NGJCCGKHPEO_KHDIIGDGFDK_OFFSET UNITYSDK_OFFSET(0x10D7C640)
#define NGJCCGKHPEO_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x10D7DCA0)
#define NGJCCGKHPEO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x10D7D460)
#define NGJCCGKHPEO_PJNJBAOFJLJ_OFFSET UNITYSDK_OFFSET(0x10D7B6E0)
#define NGJCCGKHPEO__CCTOR_OFFSET UNITYSDK_OFFSET(0x10D7B670)

inline static constexpr unsigned int NGJCCGKHPEO_TypeDefinitionIndex = 90029;

class NGJCCGKHPEO : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAnimEvent*>** StaticGet_LNDBHGIPKEI()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAnimEvent*>**)Il2CppClass::FromTypeDefinitionIndex(NGJCCGKHPEO_TypeDefinitionIndex)->GetStaticField(0x3C660);
	}
	static ::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::MoleMole::Config::ConfigCommonEntityAnimEvents*>** StaticGet_OEDFILGFAJG()
	{
		return (::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::MoleMole::Config::ConfigCommonEntityAnimEvents*>**)Il2CppClass::FromTypeDefinitionIndex(NGJCCGKHPEO_TypeDefinitionIndex)->GetStaticField(0x3C668);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAnimEvent*>** StaticGet_FDMLJCLAKOB()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityAnimEvent*>**)Il2CppClass::FromTypeDefinitionIndex(NGJCCGKHPEO_TypeDefinitionIndex)->GetStaticField(0x3C670);
	}
	// static const ::System::Char KLCCKLMBKFL = 0x23; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGJCCGKHPEO__CCTOR_OFFSET))();
	}

	static ::System::Void PJNJBAOFJLJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGJCCGKHPEO_PJNJBAOFJLJ_OFFSET))();
	}

	static ::System::Void HKHOPELIJDB(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + NGJCCGKHPEO_HKHOPELIJDB_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void GDBKEGIAPOI(::System::String* GFHIGMFALEB, ::MoleMole::Config::ConfigCommonEntityAnimEvents* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::System::String*, ::MoleMole::Config::ConfigCommonEntityAnimEvents*))((::PBYTE)hIl2Cpp + NGJCCGKHPEO_GDBKEGIAPOI_OFFSET))(GFHIGMFALEB, HBJOMBHDEDL);
	}

	static ::MoleMole::Config::ConfigEntityAnimEvent* APCEOAKMCMK(::MoleMole::Battle::Entity* KNIJMGMHKNA, ::System::String* HCOGAALLOGN)
	{
		return ((::MoleMole::Config::ConfigEntityAnimEvent*(*)(::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + NGJCCGKHPEO_APCEOAKMCMK_OFFSET))(KNIJMGMHKNA, HCOGAALLOGN);
	}

	static ::System::Void KHDIIGDGFDK(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigEntitySharedAnimEvents*>* NDGABHFGDFC)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigEntitySharedAnimEvents*>*))((::PBYTE)hIl2Cpp + NGJCCGKHPEO_KHDIIGDGFDK_OFFSET))(NDGABHFGDFC);
	}

	static ::System::Void GNMFLMICJJE(::System::Boolean CGPLGGDOKPK, ::System::String* GFHIGMFALEB, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + NGJCCGKHPEO_GNMFLMICJJE_OFFSET))(CGPLGGDOKPK, GFHIGMFALEB, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigEntityAnimEvent* CDJECBEOLPK(::System::String* HLCBJFGBCNF)
	{
		return ((::MoleMole::Config::ConfigEntityAnimEvent*(*)(::System::String*))((::PBYTE)hIl2Cpp + NGJCCGKHPEO_CDJECBEOLPK_OFFSET))(HLCBJFGBCNF);
	}

	static ::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGJCCGKHPEO_OCBKAGJIFII_OFFSET))();
	}

	static ::MoleMole::Config::ConfigEntityAnimEvent* EJGLJLDLHBP(::MoleMole::SkillCharacterScriptConfig* HBJOMBHDEDL, ::System::String* EJEGKLOKJGA)
	{
		return ((::MoleMole::Config::ConfigEntityAnimEvent*(*)(::MoleMole::SkillCharacterScriptConfig*, ::System::String*))((::PBYTE)hIl2Cpp + NGJCCGKHPEO_EJGLJLDLHBP_OFFSET))(HBJOMBHDEDL, EJEGKLOKJGA);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + NGJCCGKHPEO_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + NGJCCGKHPEO_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Boolean GOFDFCOBDML(::System::String* OBMLDLKBMKC, ::MoleMole::Config::ConfigCommonEntityAnimEvents*& LLAGCEBHJIJ)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::ConfigCommonEntityAnimEvents*&))((::PBYTE)hIl2Cpp + NGJCCGKHPEO_GOFDFCOBDML_OFFSET))(OBMLDLKBMKC, LLAGCEBHJIJ);
	}

	static ::System::Boolean ELGKHABLJBH(::System::String* EJEGKLOKJGA)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + NGJCCGKHPEO_ELGKHABLJBH_OFFSET))(EJEGKLOKJGA);
	}
};
