#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigLockTarget; }
namespace MoleMole::Config { class ConfigLockTargetMiscInfo; }
namespace MoleMole::Config { class ConfigLockTargets; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KMOJHGBMLNC_AGELGGKOEAH_OFFSET UNITYSDK_OFFSET(0x1A6F8CF0)
#define KMOJHGBMLNC_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1A6F82E0)
#define KMOJHGBMLNC_CKLGPBHAEJL_OFFSET UNITYSDK_OFFSET(0x1A6F8870)
#define KMOJHGBMLNC_DPFMMPCCDKE_OFFSET UNITYSDK_OFFSET(0x1A6F8660)
#define KMOJHGBMLNC_GACLEEHHAPA_OFFSET UNITYSDK_OFFSET(0x1A6F93A0)
#define KMOJHGBMLNC_MEHNGNFGKEF_OFFSET UNITYSDK_OFFSET(0x1A6F83E0)
#define KMOJHGBMLNC_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1A6F9200)
#define KMOJHGBMLNC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1A6F92F0)
#define KMOJHGBMLNC_OLHFCBBGIGB_OFFSET UNITYSDK_OFFSET(0x1A6F9020)
#define KMOJHGBMLNC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A6F82D0)

inline static constexpr unsigned int KMOJHGBMLNC_TypeDefinitionIndex = 65228;

class KMOJHGBMLNC : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigLockTarget*>** StaticGet_DKMOLECLLPM()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigLockTarget*>**)Il2CppClass::FromTypeDefinitionIndex(KMOJHGBMLNC_TypeDefinitionIndex)->GetStaticField(0x34C30);
	}
	static ::MoleMole::Config::ConfigLockTargetMiscInfo** StaticGet_JBKMGPIFHFK()
	{
		return (::MoleMole::Config::ConfigLockTargetMiscInfo**)Il2CppClass::FromTypeDefinitionIndex(KMOJHGBMLNC_TypeDefinitionIndex)->GetStaticField(0x34C38);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMOJHGBMLNC__CCTOR_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + KMOJHGBMLNC_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void DPFMMPCCDKE(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + KMOJHGBMLNC_DPFMMPCCDKE_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void CKLGPBHAEJL(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigLockTargets*>* DCPHAOGIAHN)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigLockTargets*>*))((::PBYTE)hIl2Cpp + KMOJHGBMLNC_CKLGPBHAEJL_OFFSET))(DCPHAOGIAHN);
	}

	static ::System::Single AGELGGKOEAH(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Single(*)(::System::Int32))((::PBYTE)hIl2Cpp + KMOJHGBMLNC_AGELGGKOEAH_OFFSET))(BIOCAHKFBAA);
	}

	static ::System::Void MEHNGNFGKEF(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + KMOJHGBMLNC_MEHNGNFGKEF_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + KMOJHGBMLNC_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMOJHGBMLNC_OCBKAGJIFII_OFFSET))();
	}

	static ::MoleMole::Config::ConfigLockTarget* GACLEEHHAPA(::System::String* DIDBKHHDAGK)
	{
		return ((::MoleMole::Config::ConfigLockTarget*(*)(::System::String*))((::PBYTE)hIl2Cpp + KMOJHGBMLNC_GACLEEHHAPA_OFFSET))(DIDBKHHDAGK);
	}

	static ::MoleMole::Config::ConfigLockTargetMiscInfo* OLHFCBBGIGB()
	{
		return ((::MoleMole::Config::ConfigLockTargetMiscInfo*(*)())((::PBYTE)hIl2Cpp + KMOJHGBMLNC_OLHFCBBGIGB_OFFSET))();
	}
};
