#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigWindFieldProperty; }
namespace MoleMole::Config { class WindFieldConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BPHKCJKOCMP_BOCEJOCOBCN_OFFSET UNITYSDK_OFFSET(0x126CAF30)
#define BPHKCJKOCMP_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x126CAE10)
#define BPHKCJKOCMP_FNEENBOLHPM_OFFSET UNITYSDK_OFFSET(0x126CAA40)
#define BPHKCJKOCMP_MKACOCCHGLC_OFFSET UNITYSDK_OFFSET(0x126CA7D0)
#define BPHKCJKOCMP_NMFENBLCOEG_OFFSET UNITYSDK_OFFSET(0x126CB170)
#define BPHKCJKOCMP_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x126CAD20)
#define BPHKCJKOCMP_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x126CB7E0)
#define BPHKCJKOCMP__CCTOR_OFFSET UNITYSDK_OFFSET(0x126CA7C0)

inline static constexpr unsigned int BPHKCJKOCMP_TypeDefinitionIndex = 45931;

class BPHKCJKOCMP : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigWindFieldProperty*>** StaticGet_HKHGPHHIKDF()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigWindFieldProperty*>**)Il2CppClass::FromTypeDefinitionIndex(BPHKCJKOCMP_TypeDefinitionIndex)->GetStaticField(0x45E80);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BPHKCJKOCMP__CCTOR_OFFSET))();
	}

	static ::MoleMole::Config::ConfigWindFieldProperty* MKACOCCHGLC(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::ConfigWindFieldProperty*(*)(::System::String*))((::PBYTE)hIl2Cpp + BPHKCJKOCMP_MKACOCCHGLC_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void FNEENBOLHPM(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + BPHKCJKOCMP_FNEENBOLHPM_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + BPHKCJKOCMP_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Boolean BOCEJOCOBCN(::System::String* CLGDLHHBCKI)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + BPHKCJKOCMP_BOCEJOCOBCN_OFFSET))(CLGDLHHBCKI);
	}

	static ::System::Void NMFENBLCOEG(::System::Collections::Generic::List_1<::MoleMole::Config::WindFieldConfig*>* KKPHFPHLBON)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::WindFieldConfig*>*))((::PBYTE)hIl2Cpp + BPHKCJKOCMP_NMFENBLCOEG_OFFSET))(KKPHFPHLBON);
	}

	static ::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BPHKCJKOCMP_OCBKAGJIFII_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + BPHKCJKOCMP_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
