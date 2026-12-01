#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class BFOCAENPJMM;
class CCLBFFNHPDB;
class NINDMKDGFNF;
class OLHPLMGDDHJ;
namespace MoleMole { class UIAbyssMapIconBaseController; }
namespace MoleMole { class UIAbyssMapLayerWidgetController; }
namespace MoleMole { class UIBaseController; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define LAONMMHGINE_EKCELIGGHJC_OFFSET UNITYSDK_OFFSET(0x16801B90)
#define LAONMMHGINE_EPPIKNPPCAN_OFFSET UNITYSDK_OFFSET(0x16801600)
#define LAONMMHGINE_FOBCOAIKHHK_OFFSET UNITYSDK_OFFSET(0x16801A90)
#define LAONMMHGINE_GMNGLMDFMKO_OFFSET UNITYSDK_OFFSET(0x168004B0)
#define LAONMMHGINE_IJOFABGHGAP_OFFSET UNITYSDK_OFFSET(0x16801D10)
#define LAONMMHGINE_IOKFHJMLDHD_OFFSET UNITYSDK_OFFSET(0x16800B00)
#define LAONMMHGINE_JJJAGCGKPCK_OFFSET UNITYSDK_OFFSET(0x16800F80)
#define LAONMMHGINE_NNHPDABPHFM_OFFSET UNITYSDK_OFFSET(0x16800BE0)
#define LAONMMHGINE_OOGBABIFJKO_OFFSET UNITYSDK_OFFSET(0x168012D0)
#define LAONMMHGINE__CTOR_OFFSET UNITYSDK_OFFSET(0x16800420)

inline static constexpr unsigned int LAONMMHGINE_TypeDefinitionIndex = 54159;

class LAONMMHGINE : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::MoleMole::Vector2Int, ::OLHPLMGDDHJ*>* CMAPMHJGOGF; // 0x10
	::MoleMole::UIAbyssMapLayerWidgetController* JBJLGFIOILG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAONMMHGINE__CTOR_OFFSET))(this);
	}

	::System::Void GMNGLMDFMKO(::NINDMKDGFNF* HJONGEBNAHE, ::MoleMole::UIAbyssMapIconBaseController* PLMGICDOHKO)
	{
		return ((::System::Void(*)(::PVOID, ::NINDMKDGFNF*, ::MoleMole::UIAbyssMapIconBaseController*))((::PBYTE)hIl2Cpp + LAONMMHGINE_GMNGLMDFMKO_OFFSET))(this, HJONGEBNAHE, PLMGICDOHKO);
	}

	::System::Void IOKFHJMLDHD(::System::ValueTuple_2<::MoleMole::Vector2Int, ::CCLBFFNHPDB*> HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::System::ValueTuple_2<::MoleMole::Vector2Int, ::CCLBFFNHPDB*>))((::PBYTE)hIl2Cpp + LAONMMHGINE_IOKFHJMLDHD_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void JJJAGCGKPCK(::CCLBFFNHPDB* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::CCLBFFNHPDB*))((::PBYTE)hIl2Cpp + LAONMMHGINE_JJJAGCGKPCK_OFFSET))(this, HJONGEBNAHE);
	}

	::UnityEngine::GameObject* OOGBABIFJKO()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAONMMHGINE_OOGBABIFJKO_OFFSET))(this);
	}

	::System::Void NNHPDABPHFM(::System::ValueTuple_2<::MoleMole::Vector2Int, ::CCLBFFNHPDB*> PFOBBNEPLON)
	{
		return ((::System::Void(*)(::PVOID, ::System::ValueTuple_2<::MoleMole::Vector2Int, ::CCLBFFNHPDB*>))((::PBYTE)hIl2Cpp + LAONMMHGINE_NNHPDABPHFM_OFFSET))(this, PFOBBNEPLON);
	}

	::BFOCAENPJMM* FOBCOAIKHHK()
	{
		return ((::BFOCAENPJMM*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAONMMHGINE_FOBCOAIKHHK_OFFSET))(this);
	}

	::System::Void EKCELIGGHJC(::MoleMole::UIBaseController* IHLDAGIKMKN, ::UnityEngine::Transform* FLMBHOFPEPN, ::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBaseController*, ::UnityEngine::Transform*, ::System::Int32))((::PBYTE)hIl2Cpp + LAONMMHGINE_EKCELIGGHJC_OFFSET))(this, IHLDAGIKMKN, FLMBHOFPEPN, FNAFPLLBPPB);
	}

	::System::Void IJOFABGHGAP(::System::Collections::Generic::List_1<::System::ValueTuple_2<::MoleMole::Vector2Int, ::CCLBFFNHPDB*>>* NNIDFFKDOIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::MoleMole::Vector2Int, ::CCLBFFNHPDB*>>*))((::PBYTE)hIl2Cpp + LAONMMHGINE_IJOFABGHGAP_OFFSET))(this, NNIDFFKDOIA);
	}

	::System::Void EPPIKNPPCAN(::CCLBFFNHPDB* HJONGEBNAHE, ::MoleMole::UIAbyssMapIconBaseController* PLMGICDOHKO)
	{
		return ((::System::Void(*)(::PVOID, ::CCLBFFNHPDB*, ::MoleMole::UIAbyssMapIconBaseController*))((::PBYTE)hIl2Cpp + LAONMMHGINE_EPPIKNPPCAN_OFFSET))(this, HJONGEBNAHE, PLMGICDOHKO);
	}
};
