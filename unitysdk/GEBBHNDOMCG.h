#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigScaleCameraZ; }
namespace MoleMole::Config { class ConfigScaleCameraZPattern; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GEBBHNDOMCG_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x151DCD40)
#define GEBBHNDOMCG_DNKLELMMKMA_OFFSET UNITYSDK_OFFSET(0x151DC8B0)
#define GEBBHNDOMCG_GDLLGIDKGHM_OFFSET UNITYSDK_OFFSET(0x151DCFF0)
#define GEBBHNDOMCG_IFDDDKOLFGG_OFFSET UNITYSDK_OFFSET(0x151DCDD0)
#define GEBBHNDOMCG_LECJNFDPDGN_OFFSET UNITYSDK_OFFSET(0x151DD320)
#define GEBBHNDOMCG_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x151DCB90)
#define GEBBHNDOMCG__CCTOR_OFFSET UNITYSDK_OFFSET(0x151DC810)

inline static constexpr unsigned int GEBBHNDOMCG_TypeDefinitionIndex = 92885;

class GEBBHNDOMCG : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigScaleCameraZ** StaticGet_OJCOFNJFNMG()
	{
		return (::MoleMole::Config::ConfigScaleCameraZ**)Il2CppClass::FromTypeDefinitionIndex(GEBBHNDOMCG_TypeDefinitionIndex)->GetStaticField(0x43CC0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ConfigScaleCameraZPattern*>** StaticGet_JKDANAJAJFM()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::ConfigScaleCameraZPattern*>**)Il2CppClass::FromTypeDefinitionIndex(GEBBHNDOMCG_TypeDefinitionIndex)->GetStaticField(0x43CC8);
	}
	static ::System::Boolean* StaticGet_FGDNHCJKAHP()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GEBBHNDOMCG_TypeDefinitionIndex)->GetStaticField(0x105A0);
	}
	static ::System::Single* StaticGet_NJJLILMKNHP()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(GEBBHNDOMCG_TypeDefinitionIndex)->GetStaticField(0x105A4);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEBBHNDOMCG__CCTOR_OFFSET))();
	}

	static ::System::Boolean DNKLELMMKMA()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GEBBHNDOMCG_DNKLELMMKMA_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + GEBBHNDOMCG_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + GEBBHNDOMCG_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void IFDDDKOLFGG(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + GEBBHNDOMCG_IFDDDKOLFGG_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void GDLLGIDKGHM()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEBBHNDOMCG_GDLLGIDKGHM_OFFSET))();
	}

	static ::System::Boolean LECJNFDPDGN(::System::Int32 CHGKHNICBMB, ::MoleMole::Config::ConfigScaleCameraZPattern*& FNBDDGINFIM, ::System::Boolean FCLDMHKBIFC)
	{
		return ((::System::Boolean(*)(::System::Int32, ::MoleMole::Config::ConfigScaleCameraZPattern*&, ::System::Boolean))((::PBYTE)hIl2Cpp + GEBBHNDOMCG_LECJNFDPDGN_OFFSET))(CHGKHNICBMB, FNBDDGINFIM, FCLDMHKBIFC);
	}
};
