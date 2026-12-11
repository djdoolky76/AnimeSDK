#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/PathMode.h"
#include "unitysdk/DG/Tweening/PathType.h"
#include "unitysdk/DG/Tweening/RotateMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class DOTweenAnimation; }
namespace DG::Tweening { class Sequence; }
namespace DG::Tweening { class Tweener; }
namespace DG::Tweening::Core { template <typename T> class DOGetter_1; }
namespace DG::Tweening::Core { template <typename T> class DOSetter_1; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define AE86FD06BCC9136E_A4C3940BCF843C52_OFFSET UNITYSDK_OFFSET(0xB243130)
#define AE86FD06BCC9136E_A607211B6CA2046E_OFFSET UNITYSDK_OFFSET(0xB243BC0)
#define AE86FD06BCC9136E_AC6007A07F85AEF2_1_OFFSET UNITYSDK_OFFSET(0xB243E20)
#define AE86FD06BCC9136E_AC6007A07F85AEF2_2_OFFSET UNITYSDK_OFFSET(0xB2447B0)
#define AE86FD06BCC9136E_AC6007A07F85AEF2_3_OFFSET UNITYSDK_OFFSET(0xB2456E0)
#define AE86FD06BCC9136E_AC6007A07F85AEF2_4_OFFSET UNITYSDK_OFFSET(0xB2466E0)
#define AE86FD06BCC9136E_AC6007A07F85AEF2_OFFSET UNITYSDK_OFFSET(0xB243850)
#define AE86FD06BCC9136E_ACFEAD986A4B7D37_1_OFFSET UNITYSDK_OFFSET(0xB245470)
#define AE86FD06BCC9136E_ACFEAD986A4B7D37_OFFSET UNITYSDK_OFFSET(0xB244550)
#define AE86FD06BCC9136E_B5CC0808CA6CBE36_OFFSET UNITYSDK_OFFSET(0xB244870)
#define AE86FD06BCC9136E_BCF53FF5A965CF3C_OFFSET UNITYSDK_OFFSET(0xB245060)
#define AE86FD06BCC9136E_BF55F8901C635073_OFFSET UNITYSDK_OFFSET(0xB246040)
#define AE86FD06BCC9136E_E0746421F096405B_OFFSET UNITYSDK_OFFSET(0xB245D60)
#define AE86FD06BCC9136E_E4FEFA92FD4150A6_1_OFFSET UNITYSDK_OFFSET(0xB243F90)
#define AE86FD06BCC9136E_E4FEFA92FD4150A6_2_OFFSET UNITYSDK_OFFSET(0xB2451D0)
#define AE86FD06BCC9136E_E4FEFA92FD4150A6_OFFSET UNITYSDK_OFFSET(0xB243630)
#define AE86FD06BCC9136E_EBA862038775D931_OFFSET UNITYSDK_OFFSET(0xB245810)
#define AE86FD06BCC9136E_EE4C0588308226F6_OFFSET UNITYSDK_OFFSET(0xB245A90)
#define AE86FD06BCC9136E_EF1BCA0E3212D13B_OFFSET UNITYSDK_OFFSET(0xB2462C0)
#define AE86FD06BCC9136E_F1B93C617943B8D1_OFFSET UNITYSDK_OFFSET(0xB244250)
#define AE86FD06BCC9136E_F25AA431641BB159_OFFSET UNITYSDK_OFFSET(0xB2433C0)
#define AE86FD06BCC9136E_FAC55CAD55B6FC4D_1_OFFSET UNITYSDK_OFFSET(0xB246530)
#define AE86FD06BCC9136E_FAC55CAD55B6FC4D_OFFSET UNITYSDK_OFFSET(0xB244EE0)
#define AE86FD06BCC9136E_FB5CACD09F544DE6_OFFSET UNITYSDK_OFFSET(0xB243920)
#define AE86FD06BCC9136E_FB7B274840E26BD9_OFFSET UNITYSDK_OFFSET(0xB245C70)

inline static constexpr unsigned int AE86FD06BCC9136E_TypeDefinitionIndex = 6784;

class AE86FD06BCC9136E : public ::System::Object
{
public:
	static ::DG::Tweening::Tweener* A4C3940BCF843C52(::UnityEngine::Transform* FC109E6EB61D841E, ::UnityEngine::Vector3 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::GameObject* A280DFB18CA63B73)
	{
		return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_A4C3940BCF843C52_OFFSET))(FC109E6EB61D841E, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, A280DFB18CA63B73);
	}

	static ::DG::Tweening::Tweener* F25AA431641BB159(::UnityEngine::Transform* FC109E6EB61D841E, ::UnityEngine::Vector3 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::GameObject* A280DFB18CA63B73)
	{
		return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_F25AA431641BB159_OFFSET))(FC109E6EB61D841E, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, A280DFB18CA63B73);
	}

	static ::DG::Tweening::Tweener* E4FEFA92FD4150A6(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector3>* FAA4D7F036076A6B, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector3>* A52776E296E2EB85, ::UnityEngine::Vector3 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
	{
		return ((::DG::Tweening::Tweener*(*)(::DG::Tweening::Core::DOGetter_1<::UnityEngine::Vector3>*, ::DG::Tweening::Core::DOSetter_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_E4FEFA92FD4150A6_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
	}

	static ::System::Void AC6007A07F85AEF2(::System::Object* A729875DF9D84702, ::System::Boolean A7AE62A0E5BF67B0)
	{
		return ((::System::Void(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_AC6007A07F85AEF2_OFFSET))(A729875DF9D84702, A7AE62A0E5BF67B0);
	}

	static ::DG::Tweening::Tweener* FB5CACD09F544DE6(::UnityEngine::Transform* FC109E6EB61D841E, ::UnityEngine::Vector3 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::GameObject* A280DFB18CA63B73, ::DG::Tweening::RotateMode B994D00E660FE5B6)
	{
		return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::GameObject*, ::DG::Tweening::RotateMode))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_FB5CACD09F544DE6_OFFSET))(FC109E6EB61D841E, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, A280DFB18CA63B73, B994D00E660FE5B6);
	}

	static ::System::Void A607211B6CA2046E(::System::Collections::Generic::List_1<::DG::Tweening::DOTweenAnimation*>* E35136D3F9C59332)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::DG::Tweening::DOTweenAnimation*>*))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_A607211B6CA2046E_OFFSET))(E35136D3F9C59332);
	}

	static ::System::Void AC6007A07F85AEF2_1(::UnityEngine::Transform* FC109E6EB61D841E)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_AC6007A07F85AEF2_1_OFFSET))(FC109E6EB61D841E);
	}

	static ::DG::Tweening::Tweener* E4FEFA92FD4150A6_1(::System::Func_1<::System::Double>* FAA4D7F036076A6B, ::System::Action_1<::System::Double>* A52776E296E2EB85, ::System::Double BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
	{
		return ((::DG::Tweening::Tweener*(*)(::System::Func_1<::System::Double>*, ::System::Action_1<::System::Double>*, ::System::Double, ::System::Single))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_E4FEFA92FD4150A6_1_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
	}

	static ::DG::Tweening::Tweener* F1B93C617943B8D1(::UnityEngine::Transform* FC109E6EB61D841E, ::UnityEngine::Vector3 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::GameObject* A280DFB18CA63B73)
	{
		return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_F1B93C617943B8D1_OFFSET))(FC109E6EB61D841E, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, A280DFB18CA63B73);
	}

	static ::DG::Tweening::Tweener* ACFEAD986A4B7D37(::UnityEngine::Transform* FC109E6EB61D841E, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::GameObject* A280DFB18CA63B73)
	{
		return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::System::Single, ::System::Single, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_ACFEAD986A4B7D37_OFFSET))(FC109E6EB61D841E, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, A280DFB18CA63B73);
	}

	static ::System::Void AC6007A07F85AEF2_2(::DG::Tweening::Tweener* F3A1BC604C016473)
	{
		return ((::System::Void(*)(::DG::Tweening::Tweener*))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_AC6007A07F85AEF2_2_OFFSET))(F3A1BC604C016473);
	}

	static ::System::Void B5CC0808CA6CBE36(::UnityEngine::GameObject* F3785C65A3BC3218, ::System::String* A75B4F2B01C3A93E, ::System::Collections::Generic::List_1<::DG::Tweening::DOTweenAnimation*>*& FB062C9C61DB00F5, ::System::String* F9F50DA8FE17F311, ::System::Collections::Generic::List_1<::DG::Tweening::DOTweenAnimation*>*& FAB5AC516288CB22)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::String*, ::System::Collections::Generic::List_1<::DG::Tweening::DOTweenAnimation*>*&, ::System::String*, ::System::Collections::Generic::List_1<::DG::Tweening::DOTweenAnimation*>*&))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_B5CC0808CA6CBE36_OFFSET))(F3785C65A3BC3218, A75B4F2B01C3A93E, FB062C9C61DB00F5, F9F50DA8FE17F311, FAB5AC516288CB22);
	}

	static ::DG::Tweening::Tweener* FAC55CAD55B6FC4D(::DG::Tweening::Tweener* F3A1BC604C016473, ::System::Object* BCA1DC94B7F0D82B, ::System::Boolean A5850F0F2A423A41)
	{
		return ((::DG::Tweening::Tweener*(*)(::DG::Tweening::Tweener*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_FAC55CAD55B6FC4D_OFFSET))(F3A1BC604C016473, BCA1DC94B7F0D82B, A5850F0F2A423A41);
	}

	static ::System::Void BCF53FF5A965CF3C(::UnityEngine::Transform* FC109E6EB61D841E)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_BCF53FF5A965CF3C_OFFSET))(FC109E6EB61D841E);
	}

	static ::DG::Tweening::Tweener* E4FEFA92FD4150A6_2(::System::Func_1<::System::Single>* FAA4D7F036076A6B, ::System::Action_1<::System::Single>* A52776E296E2EB85, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
	{
		return ((::DG::Tweening::Tweener*(*)(::System::Func_1<::System::Single>*, ::System::Action_1<::System::Single>*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_E4FEFA92FD4150A6_2_OFFSET))(FAA4D7F036076A6B, A52776E296E2EB85, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
	}

	static ::DG::Tweening::Tweener* ACFEAD986A4B7D37_1(::UnityEngine::Transform* FC109E6EB61D841E, ::UnityEngine::Vector3 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::GameObject* A280DFB18CA63B73)
	{
		return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_ACFEAD986A4B7D37_1_OFFSET))(FC109E6EB61D841E, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, A280DFB18CA63B73);
	}

	static ::System::Void AC6007A07F85AEF2_3(::System::Int32 AF3279672F208229)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_AC6007A07F85AEF2_3_OFFSET))(AF3279672F208229);
	}

	static ::DG::Tweening::Tweener* EBA862038775D931(::UnityEngine::Transform* FC109E6EB61D841E, ::UnityEngine::Quaternion BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::GameObject* A280DFB18CA63B73)
	{
		return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_EBA862038775D931_OFFSET))(FC109E6EB61D841E, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, A280DFB18CA63B73);
	}

	static ::System::Void EE4C0588308226F6(::System::Collections::Generic::List_1<::DG::Tweening::DOTweenAnimation*>* E35136D3F9C59332)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::DG::Tweening::DOTweenAnimation*>*))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_EE4C0588308226F6_OFFSET))(E35136D3F9C59332);
	}

	static ::DG::Tweening::Sequence* FB7B274840E26BD9()
	{
		return ((::DG::Tweening::Sequence*(*)())((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_FB7B274840E26BD9_OFFSET))();
	}

	static ::DG::Tweening::Tweener* E0746421F096405B(::UnityEngine::Transform* FC109E6EB61D841E, ::Il2CppArray<::UnityEngine::Vector3>* E8CE402136A65344, ::System::Single AFD5C6E23FE127FA, ::DG::Tweening::PathType F008CAABF29599FB, ::DG::Tweening::PathMode B3B4C2F2A593E879, ::System::Int32 F264046D71218D25, ::UnityEngine::GameObject* A280DFB18CA63B73)
	{
		return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Single, ::DG::Tweening::PathType, ::DG::Tweening::PathMode, ::System::Int32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_E0746421F096405B_OFFSET))(FC109E6EB61D841E, E8CE402136A65344, AFD5C6E23FE127FA, F008CAABF29599FB, B3B4C2F2A593E879, F264046D71218D25, A280DFB18CA63B73);
	}

	static ::DG::Tweening::Tweener* BF55F8901C635073(::UnityEngine::RectTransform* E06BE1C1951878ED, ::UnityEngine::Vector2 F0C4195D45FF4AC5, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::GameObject* A280DFB18CA63B73)
	{
		return ((::DG::Tweening::Tweener*(*)(::UnityEngine::RectTransform*, ::UnityEngine::Vector2, ::System::Single, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_BF55F8901C635073_OFFSET))(E06BE1C1951878ED, F0C4195D45FF4AC5, AFD5C6E23FE127FA, A280DFB18CA63B73);
	}

	static ::DG::Tweening::Tweener* EF1BCA0E3212D13B(::UnityEngine::Transform* FC109E6EB61D841E, ::UnityEngine::Vector3 BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::UnityEngine::GameObject* A280DFB18CA63B73)
	{
		return ((::DG::Tweening::Tweener*(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_EF1BCA0E3212D13B_OFFSET))(FC109E6EB61D841E, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, A280DFB18CA63B73);
	}

	static ::DG::Tweening::Tweener* FAC55CAD55B6FC4D_1(::DG::Tweening::Tweener* F3A1BC604C016473, ::System::Object* BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA, ::System::Boolean A5850F0F2A423A41)
	{
		return ((::DG::Tweening::Tweener*(*)(::DG::Tweening::Tweener*, ::System::Object*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_FAC55CAD55B6FC4D_1_OFFSET))(F3A1BC604C016473, BCA1DC94B7F0D82B, AFD5C6E23FE127FA, A5850F0F2A423A41);
	}

	static ::System::Void AC6007A07F85AEF2_4(::UnityEngine::GameObject* ACD87A545B888497)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AE86FD06BCC9136E_AC6007A07F85AEF2_4_OFFSET))(ACD87A545B888497);
	}
};
