#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Random; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GCOCDKAFCIB_BEAJNFAFGFA_OFFSET UNITYSDK_OFFSET(0x15D112B0)
#define GCOCDKAFCIB_FAFCACLFBMB_OFFSET UNITYSDK_OFFSET(0x15D100E0)
#define GCOCDKAFCIB_OLHJECLELHH_OFFSET UNITYSDK_OFFSET(0x15D102F0)
#define GCOCDKAFCIB__CTOR_OFFSET UNITYSDK_OFFSET(0x15D100D0)

inline static constexpr unsigned int GCOCDKAFCIB_TypeDefinitionIndex = 39322;

class GCOCDKAFCIB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCOCDKAFCIB__CTOR_OFFSET))(this);
	}

	static ::UnityEngine::Vector2 FAFCACLFBMB(::UnityEngine::Bounds MIJLKKJLKDH, ::System::Func_2<::UnityEngine::Vector2, ::System::Boolean>* GJAJLMAANBG, ::System::Int32 BGKGOJFMNMH, ::System::Random* EHFMEBFEKIL)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Bounds, ::System::Func_2<::UnityEngine::Vector2, ::System::Boolean>*, ::System::Int32, ::System::Random*))((::PBYTE)hIl2Cpp + GCOCDKAFCIB_FAFCACLFBMB_OFFSET))(MIJLKKJLKDH, GJAJLMAANBG, BGKGOJFMNMH, EHFMEBFEKIL);
	}

	static ::System::Collections::Generic::List_1<::UnityEngine::Vector2>* OLHJECLELHH(::System::Random* EHFMEBFEKIL, ::System::Single GCLGPANBPLF, ::UnityEngine::Bounds DOAHEDDDLMJ, ::System::Func_2<::UnityEngine::Vector2, ::System::Boolean>* GIOOELGBJIG, ::System::Int32 HEHCHHKFLFA)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Vector2>*(*)(::System::Random*, ::System::Single, ::UnityEngine::Bounds, ::System::Func_2<::UnityEngine::Vector2, ::System::Boolean>*, ::System::Int32))((::PBYTE)hIl2Cpp + GCOCDKAFCIB_OLHJECLELHH_OFFSET))(EHFMEBFEKIL, GCLGPANBPLF, DOAHEDDDLMJ, GIOOELGBJIG, HEHCHHKFLFA);
	}

	static ::MoleMole::Vector2Int BEAJNFAFGFA(::UnityEngine::Vector2 FAMGHBDOHFM, ::UnityEngine::Vector2 FPFKHKAOPBM, ::System::Single FEBIJDMJKMB)
	{
		return ((::MoleMole::Vector2Int(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + GCOCDKAFCIB_BEAJNFAFGFA_OFFSET))(FAMGHBDOHFM, FPFKHKAOPBM, FEBIJDMJKMB);
	}
};
