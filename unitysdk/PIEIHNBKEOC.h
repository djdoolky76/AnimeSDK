#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define PIEIHNBKEOC_GENJFMGPFEL_OFFSET UNITYSDK_OFFSET(0x1311A680)
#define PIEIHNBKEOC_KEMMJFGBDML_OFFSET UNITYSDK_OFFSET(0x13119BA0)
#define PIEIHNBKEOC_MOHLAMJHKJF_OFFSET UNITYSDK_OFFSET(0x1311A730)

inline static constexpr unsigned int PIEIHNBKEOC_TypeDefinitionIndex = 62155;

class PIEIHNBKEOC : public ::System::Object
{
public:
	static ::System::Void KEMMJFGBDML(::System::Collections::Generic::List_1<::Foundation::AssetPath>* NODLNCNMJKP, ::UnityEngine::Transform* IHLDAGIKMKN, ::System::Action_1<::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>*>* FBOBPCBMJCP, ::System::Boolean JAAAFPCLMIM, ::System::Boolean CGPLGGDOKPK)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::Foundation::AssetPath>*, ::UnityEngine::Transform*, ::System::Action_1<::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>*>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + PIEIHNBKEOC_KEMMJFGBDML_OFFSET))(NODLNCNMJKP, IHLDAGIKMKN, FBOBPCBMJCP, JAAAFPCLMIM, CGPLGGDOKPK);
	}

	static ::System::Void GENJFMGPFEL(::Foundation::AssetPath GFHIGMFALEB, ::UnityEngine::GameObject* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::Foundation::AssetPath, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PIEIHNBKEOC_GENJFMGPFEL_OFFSET))(GFHIGMFALEB, FANKJIKKAJJ);
	}

	static ::System::Void MOHLAMJHKJF(::UnityEngine::GameObject* LIBLNICJOKH, ::System::Collections::Generic::List_1<::Foundation::AssetPath>* NODLNCNMJKP, ::System::Action_1<::System::Collections::Generic::List_1<::Foundation::AssetPath>*>* FBOBPCBMJCP, ::System::Boolean CGPLGGDOKPK)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Collections::Generic::List_1<::Foundation::AssetPath>*, ::System::Action_1<::System::Collections::Generic::List_1<::Foundation::AssetPath>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + PIEIHNBKEOC_MOHLAMJHKJF_OFFSET))(LIBLNICJOKH, NODLNCNMJKP, FBOBPCBMJCP, CGPLGGDOKPK);
	}
};
