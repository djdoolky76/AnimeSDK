#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityTimeSlowBase; }
namespace MoleMole::Config { class ConfigEntityTimeSlows; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MONPMGIHDBH_BHCFCDGOFPA_OFFSET UNITYSDK_OFFSET(0x132FBC30)
#define MONPMGIHDBH_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x132FB210)
#define MONPMGIHDBH_GFALOGELMAA_OFFSET UNITYSDK_OFFSET(0x132FB260)
#define MONPMGIHDBH_JGOKEFKIIOM_OFFSET UNITYSDK_OFFSET(0x132FBEC0)
#define MONPMGIHDBH_KBBJJLDCDGI_OFFSET UNITYSDK_OFFSET(0x132FB5C0)
#define MONPMGIHDBH_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x132FB0E0)
#define MONPMGIHDBH_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x132FB520)
#define MONPMGIHDBH__CCTOR_OFFSET UNITYSDK_OFFSET(0x132FB0D0)

inline static constexpr unsigned int MONPMGIHDBH_TypeDefinitionIndex = 85859;

class MONPMGIHDBH : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityTimeSlowBase*>** StaticGet_JGFFHODDIFP()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigEntityTimeSlowBase*>**)Il2CppClass::FromTypeDefinitionIndex(MONPMGIHDBH_TypeDefinitionIndex)->GetStaticField(0x35310);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONPMGIHDBH__CCTOR_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MONPMGIHDBH_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Boolean GFALOGELMAA(::System::String* AHADBCKPKPB)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MONPMGIHDBH_GFALOGELMAA_OFFSET))(AHADBCKPKPB);
	}

	static ::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONPMGIHDBH_OCBKAGJIFII_OFFSET))();
	}

	static ::System::Void KBBJJLDCDGI(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigEntityTimeSlows*>* MJMFADIGDGB)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigEntityTimeSlows*>*))((::PBYTE)hIl2Cpp + MONPMGIHDBH_KBBJJLDCDGI_OFFSET))(MJMFADIGDGB);
	}

	static ::System::Void BHCFCDGOFPA(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MONPMGIHDBH_BHCFCDGOFPA_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MONPMGIHDBH_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigEntityTimeSlowBase* JGOKEFKIIOM(::System::String* AHADBCKPKPB)
	{
		return ((::MoleMole::Config::ConfigEntityTimeSlowBase*(*)(::System::String*))((::PBYTE)hIl2Cpp + MONPMGIHDBH_JGOKEFKIIOM_OFFSET))(AHADBCKPKPB);
	}
};
