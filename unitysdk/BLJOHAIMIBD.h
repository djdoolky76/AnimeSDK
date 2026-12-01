#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace MoleMole::Config { class ConfigSkinMdb; }
namespace MoleMole::Config { class SkinMdbDataOfRenderer; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BLJOHAIMIBD_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x16A98A60)
#define BLJOHAIMIBD_DNKLELMMKMA_OFFSET UNITYSDK_OFFSET(0x16A98AF0)
#define BLJOHAIMIBD_GDLLGIDKGHM_OFFSET UNITYSDK_OFFSET(0x16A98DD0)
#define BLJOHAIMIBD_IFDDDKOLFGG_OFFSET UNITYSDK_OFFSET(0x16A994A0)
#define BLJOHAIMIBD_NMOAGNIKOKH_OFFSET UNITYSDK_OFFSET(0x16A991A0)
#define BLJOHAIMIBD_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x16A988B0)
#define BLJOHAIMIBD__CCTOR_OFFSET UNITYSDK_OFFSET(0x16A98810)

inline static constexpr unsigned int BLJOHAIMIBD_TypeDefinitionIndex = 49497;

class BLJOHAIMIBD : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigSkinMdb** StaticGet_GBJDBMEBJLJ()
	{
		return (::MoleMole::Config::ConfigSkinMdb**)Il2CppClass::FromTypeDefinitionIndex(BLJOHAIMIBD_TypeDefinitionIndex)->GetStaticField(0x396B0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::String*>, ::MoleMole::Config::SkinMdbDataOfRenderer*>** StaticGet_CGLJLDDLPHL()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::String*>, ::MoleMole::Config::SkinMdbDataOfRenderer*>**)Il2CppClass::FromTypeDefinitionIndex(BLJOHAIMIBD_TypeDefinitionIndex)->GetStaticField(0x396B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLJOHAIMIBD__CCTOR_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + BLJOHAIMIBD_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Boolean DNKLELMMKMA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BLJOHAIMIBD_DNKLELMMKMA_OFFSET))();
	}

	static ::System::Void GDLLGIDKGHM()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BLJOHAIMIBD_GDLLGIDKGHM_OFFSET))();
	}

	static ::System::Boolean NMOAGNIKOKH(::System::Int32 PKLLJJCNPHE, ::System::String* EMPELKPONID, ::System::Collections::Generic::List_1<::System::String*>*& FNBDDGINFIM, ::System::Boolean FCLDMHKBIFC)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*&, ::System::Boolean))((::PBYTE)hIl2Cpp + BLJOHAIMIBD_NMOAGNIKOKH_OFFSET))(PKLLJJCNPHE, EMPELKPONID, FNBDDGINFIM, FCLDMHKBIFC);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + BLJOHAIMIBD_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void IFDDDKOLFGG(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + BLJOHAIMIBD_IFDDDKOLFGG_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
