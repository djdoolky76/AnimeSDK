#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHitData; }
namespace MoleMole::Config { class ConfigHitDatas; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BPHPPCBFGNF_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1540B600)
#define BPHPPCBFGNF_CLMHKLMGHLL_OFFSET UNITYSDK_OFFSET(0x1540BBE0)
#define BPHPPCBFGNF_EGHNCJEPGPC_OFFSET UNITYSDK_OFFSET(0x1540B880)
#define BPHPPCBFGNF_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1540B510)
#define BPHPPCBFGNF_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1540BB90)
#define BPHPPCBFGNF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1540B500)

inline static constexpr unsigned int BPHPPCBFGNF_TypeDefinitionIndex = 69855;

class BPHPPCBFGNF : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigHitData*>** StaticGet_MFJOOJGBEOB()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigHitData*>**)Il2CppClass::FromTypeDefinitionIndex(BPHPPCBFGNF_TypeDefinitionIndex)->GetStaticField(0x3D5C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BPHPPCBFGNF__CCTOR_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + BPHPPCBFGNF_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + BPHPPCBFGNF_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigHitData* EGHNCJEPGPC(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::Config::ConfigHitData*(*)(::System::String*))((::PBYTE)hIl2Cpp + BPHPPCBFGNF_EGHNCJEPGPC_OFFSET))(GEDEKPELOLI);
	}

	static ::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BPHPPCBFGNF_OCBKAGJIFII_OFFSET))();
	}

	static ::System::Void CLMHKLMGHLL(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigHitDatas*>* ONCDMIEMEMI)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigHitDatas*>*))((::PBYTE)hIl2Cpp + BPHPPCBFGNF_CLMHKLMGHLL_OFFSET))(ONCDMIEMEMI);
	}
};
