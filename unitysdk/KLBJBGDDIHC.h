#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DLGFODCGMKD.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class MMDGENBHLDM;
class NHBAJMJOMOB;
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define KLBJBGDDIHC_DCMPOOAKAFH_1_OFFSET UNITYSDK_OFFSET(0x17F42A00)
#define KLBJBGDDIHC_DCMPOOAKAFH_OFFSET UNITYSDK_OFFSET(0x17F41A50)
#define KLBJBGDDIHC_DOGHKHNCIEK_OFFSET UNITYSDK_OFFSET(0x17F41FA0)
#define KLBJBGDDIHC_KAMJCEHCIIH_OFFSET UNITYSDK_OFFSET(0x17F429C0)
#define KLBJBGDDIHC_LFALCPAHLNP_OFFSET UNITYSDK_OFFSET(0x17F42150)
#define KLBJBGDDIHC_NOHGKAJCNDM_OFFSET UNITYSDK_OFFSET(0x17F42B40)
#define KLBJBGDDIHC_PHIOPBOCOEA_OFFSET UNITYSDK_OFFSET(0x17F42510)
#define KLBJBGDDIHC__CTOR_OFFSET UNITYSDK_OFFSET(0x17F42B90)

inline static constexpr unsigned int KLBJBGDDIHC_TypeDefinitionIndex = 61462;

class KLBJBGDDIHC : public ::System::Object
{
public:
	::MMDGENBHLDM* GKHMDKEPHKO; // 0x10
	::System::Func_1<::UnityEngine::GameObject*>* DAGONINIPMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLBJBGDDIHC__CTOR_OFFSET))(this);
	}

	::System::Void DCMPOOAKAFH(::NHBAJMJOMOB* FEGKKFJJOFD)
	{
		return ((::System::Void(*)(::PVOID, ::NHBAJMJOMOB*))((::PBYTE)hIl2Cpp + KLBJBGDDIHC_DCMPOOAKAFH_OFFSET))(this, FEGKKFJJOFD);
	}

	::System::Void KAMJCEHCIIH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLBJBGDDIHC_KAMJCEHCIIH_OFFSET))(this);
	}

	::System::Void DCMPOOAKAFH_1(::System::Collections::Generic::List_1<::NHBAJMJOMOB*>* OEHNPMMKBHA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::NHBAJMJOMOB*>*))((::PBYTE)hIl2Cpp + KLBJBGDDIHC_DCMPOOAKAFH_1_OFFSET))(this, OEHNPMMKBHA);
	}

	::System::Void NOHGKAJCNDM(::System::Collections::Generic::List_1<::DLGFODCGMKD>* JEMIJJMENJP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::DLGFODCGMKD>*))((::PBYTE)hIl2Cpp + KLBJBGDDIHC_NOHGKAJCNDM_OFFSET))(this, JEMIJJMENJP);
	}

	::System::Boolean LFALCPAHLNP(::MoleMole::Vector2Int KPJLOFFBGCA, ::UnityEngine::Vector3& MGCHIPOCFEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Vector2Int, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + KLBJBGDDIHC_LFALCPAHLNP_OFFSET))(this, KPJLOFFBGCA, MGCHIPOCFEC);
	}

	static ::System::Void PHIOPBOCOEA(::UnityEngine::Vector2 KNCOHBPLPEP, ::UnityEngine::Vector2 BGBFLEPMMBL, ::UnityEngine::RectTransform* CEDHKPOKMKM)
	{
		return ((::System::Void(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + KLBJBGDDIHC_PHIOPBOCOEA_OFFSET))(KNCOHBPLPEP, BGBFLEPMMBL, CEDHKPOKMKM);
	}

	::MoleMole::Vector2Int DOGHKHNCIEK(::UnityEngine::Vector2 KOFKKEJKDDI)
	{
		return ((::MoleMole::Vector2Int(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + KLBJBGDDIHC_DOGHKHNCIEK_OFFSET))(this, KOFKKEJKDDI);
	}
};
