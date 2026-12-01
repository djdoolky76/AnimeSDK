#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/RunStateType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class CharacterCommonDatas; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ECKNHCOMKEM_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x12F075B0)
#define ECKNHCOMKEM_HBICJNALEND_OFFSET UNITYSDK_OFFSET(0x12F079D0)
#define ECKNHCOMKEM_KNPCOCCDLDH_OFFSET UNITYSDK_OFFSET(0x12F077D0)
#define ECKNHCOMKEM_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x12F08030)
#define ECKNHCOMKEM_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x12F07E50)
#define ECKNHCOMKEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x12F075A0)

inline static constexpr unsigned int ECKNHCOMKEM_TypeDefinitionIndex = 41849;

class ECKNHCOMKEM : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::RunStateType>** StaticGet_LIHPIKDIOAF()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::RunStateType>**)Il2CppClass::FromTypeDefinitionIndex(ECKNHCOMKEM_TypeDefinitionIndex)->GetStaticField(0x439F0);
	}
	static ::MoleMole::CharacterCommonDatas** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::CharacterCommonDatas**)Il2CppClass::FromTypeDefinitionIndex(ECKNHCOMKEM_TypeDefinitionIndex)->GetStaticField(0x439F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ECKNHCOMKEM__CCTOR_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + ECKNHCOMKEM_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void KNPCOCCDLDH(::System::Collections::Generic::List_1<::System::String*>* JFLNLLNAODH, ::MoleMole::Config::RunStateType JAJFILDELDK)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::String*>*, ::MoleMole::Config::RunStateType))((::PBYTE)hIl2Cpp + ECKNHCOMKEM_KNPCOCCDLDH_OFFSET))(JFLNLLNAODH, JAJFILDELDK);
	}

	static ::MoleMole::Config::RunStateType HBICJNALEND(::System::Int32 COBHMNHOFND)
	{
		return ((::MoleMole::Config::RunStateType(*)(::System::Int32))((::PBYTE)hIl2Cpp + ECKNHCOMKEM_HBICJNALEND_OFFSET))(COBHMNHOFND);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + ECKNHCOMKEM_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::CharacterCommonDatas* OLCNOHFOOAE()
	{
		return ((::MoleMole::CharacterCommonDatas*(*)())((::PBYTE)hIl2Cpp + ECKNHCOMKEM_OLCNOHFOOAE_OFFSET))();
	}
};
