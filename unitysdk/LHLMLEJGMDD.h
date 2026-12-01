#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HNLOJFFAMGC.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/MoleMole/CharacterHUDInfo.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CNCEDJHGFGO;
namespace MoleMole { class CharacterScriptConfig; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define LHLMLEJGMDD_ABNJBIKMMEG_OFFSET UNITYSDK_OFFSET(0x15A08600)
#define LHLMLEJGMDD_AEKJJEFGACH_OFFSET UNITYSDK_OFFSET(0x15A07190)
#define LHLMLEJGMDD_AENEPJELEIF_OFFSET UNITYSDK_OFFSET(0x15A07540)
#define LHLMLEJGMDD_CDCKIFDELKH_1_OFFSET UNITYSDK_OFFSET(0x15A07DF0)
#define LHLMLEJGMDD_CDCKIFDELKH_OFFSET UNITYSDK_OFFSET(0x15A07D90)
#define LHLMLEJGMDD_CFAMEAOFFHF_OFFSET UNITYSDK_OFFSET(0x15A088D0)
#define LHLMLEJGMDD_DHJHHLDHPHF_OFFSET UNITYSDK_OFFSET(0x15A07020)
#define LHLMLEJGMDD_FDBEOPBMHIA_1_OFFSET UNITYSDK_OFFSET(0x15A07E90)
#define LHLMLEJGMDD_FDBEOPBMHIA_OFFSET UNITYSDK_OFFSET(0x15A06A20)
#define LHLMLEJGMDD_GHGLEJPCNLL_OFFSET UNITYSDK_OFFSET(0x15A06BD0)
#define LHLMLEJGMDD_GLHJGIBBGLN_1_OFFSET UNITYSDK_OFFSET(0x15A07CF0)
#define LHLMLEJGMDD_GLHJGIBBGLN_OFFSET UNITYSDK_OFFSET(0x15A06EC0)
#define LHLMLEJGMDD_GLOMFNJBPNK_OFFSET UNITYSDK_OFFSET(0x15A06F20)
#define LHLMLEJGMDD_HACENJJKEKO_OFFSET UNITYSDK_OFFSET(0x15A07EF0)
#define LHLMLEJGMDD_HNPFEAICGNP_OFFSET UNITYSDK_OFFSET(0x15A08340)
#define LHLMLEJGMDD_INHHJAKHMID_OFFSET UNITYSDK_OFFSET(0x15A075F0)
#define LHLMLEJGMDD_KFBOKNGNOPM_OFFSET UNITYSDK_OFFSET(0x15A08150)
#define LHLMLEJGMDD_LMFBBKMHLHG_OFFSET UNITYSDK_OFFSET(0x15A077A0)
#define LHLMLEJGMDD_NJBDNJGHEOK_OFFSET UNITYSDK_OFFSET(0x15A06F70)
#define LHLMLEJGMDD_NNMBEBLMPJL_OFFSET UNITYSDK_OFFSET(0x15A07300)

inline static constexpr unsigned int LHLMLEJGMDD_TypeDefinitionIndex = 79118;

class LHLMLEJGMDD : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::CNCEDJHGFGO*>** StaticGet_NNFOMLCPLIG()
	{
		return (::System::Collections::Generic::List_1<::CNCEDJHGFGO*>**)Il2CppClass::FromTypeDefinitionIndex(LHLMLEJGMDD_TypeDefinitionIndex)->GetStaticField(0x3B2D0);
	}

	static ::UnityEngine::Transform* FDBEOPBMHIA(::CNCEDJHGFGO* GNAPANHMBHO, ::UnityEngine::Transform* PIJBOFLGMEK)
	{
		return ((::UnityEngine::Transform*(*)(::CNCEDJHGFGO*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LHLMLEJGMDD_FDBEOPBMHIA_OFFSET))(GNAPANHMBHO, PIJBOFLGMEK);
	}

	static ::System::Boolean GLOMFNJBPNK(::CNCEDJHGFGO* GNAPANHMBHO)
	{
		return ((::System::Boolean(*)(::CNCEDJHGFGO*))((::PBYTE)hIl2Cpp + LHLMLEJGMDD_GLOMFNJBPNK_OFFSET))(GNAPANHMBHO);
	}

	static ::GGDFJOBIIIC NJBDNJGHEOK(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::GGDFJOBIIIC(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LHLMLEJGMDD_NJBDNJGHEOK_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void AEKJJEFGACH(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Collections::Generic::List_1<::CNCEDJHGFGO*>*& MHMGICBLBMJ, ::System::Boolean DKGJKPBBCJD, ::System::Func_2<::CNCEDJHGFGO*, ::System::Boolean>* FKJFAOOCMMJ)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::CNCEDJHGFGO*>*&, ::System::Boolean, ::System::Func_2<::CNCEDJHGFGO*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + LHLMLEJGMDD_AEKJJEFGACH_OFFSET))(GKLLGGAELNG, MHMGICBLBMJ, DKGJKPBBCJD, FKJFAOOCMMJ);
	}

	static ::UnityEngine::Vector3 NNMBEBLMPJL(::CNCEDJHGFGO* GNAPANHMBHO)
	{
		return ((::UnityEngine::Vector3(*)(::CNCEDJHGFGO*))((::PBYTE)hIl2Cpp + LHLMLEJGMDD_NNMBEBLMPJL_OFFSET))(GNAPANHMBHO);
	}

	static ::GGDFJOBIIIC AENEPJELEIF(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* GDNBCIDDGGF)
	{
		return ((::GGDFJOBIIIC(*)(::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + LHLMLEJGMDD_AENEPJELEIF_OFFSET))(GKLLGGAELNG, GDNBCIDDGGF);
	}

	static ::UnityEngine::Transform* GLHJGIBBGLN(::CNCEDJHGFGO* GNAPANHMBHO, ::UnityEngine::Transform* PIJBOFLGMEK)
	{
		return ((::UnityEngine::Transform*(*)(::CNCEDJHGFGO*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LHLMLEJGMDD_GLHJGIBBGLN_OFFSET))(GNAPANHMBHO, PIJBOFLGMEK);
	}

	static ::System::Void LMFBBKMHLHG(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::CNCEDJHGFGO*, ::UnityEngine::Transform*>>*& IHGHKMIGKHL)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::CNCEDJHGFGO*, ::UnityEngine::Transform*>>*&))((::PBYTE)hIl2Cpp + LHLMLEJGMDD_LMFBBKMHLHG_OFFSET))(GKLLGGAELNG, IHGHKMIGKHL);
	}

	static ::CNCEDJHGFGO* INHHJAKHMID(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* GDNBCIDDGGF)
	{
		return ((::CNCEDJHGFGO*(*)(::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + LHLMLEJGMDD_INHHJAKHMID_OFFSET))(GKLLGGAELNG, GDNBCIDDGGF);
	}

	static ::CNCEDJHGFGO* DHJHHLDHPHF(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::CNCEDJHGFGO*(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LHLMLEJGMDD_DHJHHLDHPHF_OFFSET))(GKLLGGAELNG);
	}

	static ::UnityEngine::Transform* CDCKIFDELKH(::CNCEDJHGFGO* GNAPANHMBHO, ::UnityEngine::Transform* PIJBOFLGMEK)
	{
		return ((::UnityEngine::Transform*(*)(::CNCEDJHGFGO*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LHLMLEJGMDD_CDCKIFDELKH_OFFSET))(GNAPANHMBHO, PIJBOFLGMEK);
	}

	static ::UnityEngine::Transform* CDCKIFDELKH_1(::CNCEDJHGFGO* GNAPANHMBHO)
	{
		return ((::UnityEngine::Transform*(*)(::CNCEDJHGFGO*))((::PBYTE)hIl2Cpp + LHLMLEJGMDD_CDCKIFDELKH_1_OFFSET))(GNAPANHMBHO);
	}

	static ::UnityEngine::Transform* FDBEOPBMHIA_1(::CNCEDJHGFGO* GNAPANHMBHO)
	{
		return ((::UnityEngine::Transform*(*)(::CNCEDJHGFGO*))((::PBYTE)hIl2Cpp + LHLMLEJGMDD_FDBEOPBMHIA_1_OFFSET))(GNAPANHMBHO);
	}

	static ::System::Nullable_1<::MoleMole::CharacterHUDInfo> HACENJJKEKO(::CNCEDJHGFGO* GNAPANHMBHO, ::MoleMole::CharacterScriptConfig* IAOBFCLFCKB)
	{
		return ((::System::Nullable_1<::MoleMole::CharacterHUDInfo>(*)(::CNCEDJHGFGO*, ::MoleMole::CharacterScriptConfig*))((::PBYTE)hIl2Cpp + LHLMLEJGMDD_HACENJJKEKO_OFFSET))(GNAPANHMBHO, IAOBFCLFCKB);
	}

	static ::UnityEngine::Vector3 KFBOKNGNOPM(::CNCEDJHGFGO* GNAPANHMBHO)
	{
		return ((::UnityEngine::Vector3(*)(::CNCEDJHGFGO*))((::PBYTE)hIl2Cpp + LHLMLEJGMDD_KFBOKNGNOPM_OFFSET))(GNAPANHMBHO);
	}

	static ::System::Void HNPFEAICGNP(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* GDNBCIDDGGF, ::System::Collections::Generic::List_1<::System::String*>* HHPCEHLNNIK)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + LHLMLEJGMDD_HNPFEAICGNP_OFFSET))(GKLLGGAELNG, GDNBCIDDGGF, HHPCEHLNNIK);
	}

	static ::System::Void ABNJBIKMMEG(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* GDNBCIDDGGF, ::System::Boolean HNKPIJBBEMN, ::System::Collections::Generic::List_1<::System::String*>* HHPCEHLNNIK)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*, ::System::Boolean, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + LHLMLEJGMDD_ABNJBIKMMEG_OFFSET))(GKLLGGAELNG, GDNBCIDDGGF, HNKPIJBBEMN, HHPCEHLNNIK);
	}

	static ::UnityEngine::Transform* GHGLEJPCNLL(::CNCEDJHGFGO* GNAPANHMBHO, ::HNLOJFFAMGC JJDLHCJOHID, ::UnityEngine::Transform* PIJBOFLGMEK)
	{
		return ((::UnityEngine::Transform*(*)(::CNCEDJHGFGO*, ::HNLOJFFAMGC, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + LHLMLEJGMDD_GHGLEJPCNLL_OFFSET))(GNAPANHMBHO, JJDLHCJOHID, PIJBOFLGMEK);
	}

	static ::System::Void CFAMEAOFFHF(::CNCEDJHGFGO* FEHMAEOPBGA)
	{
		return ((::System::Void(*)(::CNCEDJHGFGO*))((::PBYTE)hIl2Cpp + LHLMLEJGMDD_CFAMEAOFFHF_OFFSET))(FEHMAEOPBGA);
	}

	static ::UnityEngine::Transform* GLHJGIBBGLN_1(::CNCEDJHGFGO* GNAPANHMBHO)
	{
		return ((::UnityEngine::Transform*(*)(::CNCEDJHGFGO*))((::PBYTE)hIl2Cpp + LHLMLEJGMDD_GLHJGIBBGLN_1_OFFSET))(GNAPANHMBHO);
	}
};
