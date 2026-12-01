#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MarcelShape.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/MarcelShapeConfig.h"
#include "unitysdk/UnityEngine/Color.h"

namespace MoleMole { class MarcelConfig; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }

#define LMHNHPMJNEO_ALODAONEEOC_OFFSET UNITYSDK_OFFSET(0x15F29AF0)
#define LMHNHPMJNEO_ANAEHENFLMG_OFFSET UNITYSDK_OFFSET(0x15F29900)
#define LMHNHPMJNEO_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x15F29040)
#define LMHNHPMJNEO_EIFBDBMDMAJ_OFFSET UNITYSDK_OFFSET(0x15F29260)
#define LMHNHPMJNEO_MONMENNBKJC_OFFSET UNITYSDK_OFFSET(0x15F29500)
#define LMHNHPMJNEO_NDNDIMDFOFA_OFFSET UNITYSDK_OFFSET(0x15F28D40)
#define LMHNHPMJNEO_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x15F28F40)
#define LMHNHPMJNEO_PNAMNOLCBJM_OFFSET UNITYSDK_OFFSET(0x15F29710)

inline static constexpr unsigned int LMHNHPMJNEO_TypeDefinitionIndex = 52411;

class LMHNHPMJNEO : public ::System::Object
{
public:
	static ::MoleMole::MarcelConfig** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::MarcelConfig**)Il2CppClass::FromTypeDefinitionIndex(LMHNHPMJNEO_TypeDefinitionIndex)->GetStaticField(0x4DEC0);
	}

	static ::System::Single NDNDIMDFOFA()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + LMHNHPMJNEO_NDNDIMDFOFA_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + LMHNHPMJNEO_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LMHNHPMJNEO_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Boolean EIFBDBMDMAJ(::MoleMole::MarcelShape KKHHJFANOFA, ::MoleMole::MarcelShapeConfig& HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::MoleMole::MarcelShape, ::MoleMole::MarcelShapeConfig&))((::PBYTE)hIl2Cpp + LMHNHPMJNEO_EIFBDBMDMAJ_OFFSET))(KKHHJFANOFA, HBJOMBHDEDL);
	}

	static ::UnityEngine::Color MONMENNBKJC()
	{
		return ((::UnityEngine::Color(*)())((::PBYTE)hIl2Cpp + LMHNHPMJNEO_MONMENNBKJC_OFFSET))();
	}

	static ::System::UInt32 PNAMNOLCBJM()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + LMHNHPMJNEO_PNAMNOLCBJM_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::System::Int32>* ANAEHENFLMG()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)())((::PBYTE)hIl2Cpp + LMHNHPMJNEO_ANAEHENFLMG_OFFSET))();
	}

	static ::UnityEngine::AnimationCurve* ALODAONEEOC()
	{
		return ((::UnityEngine::AnimationCurve*(*)())((::PBYTE)hIl2Cpp + LMHNHPMJNEO_ALODAONEEOC_OFFSET))();
	}
};
