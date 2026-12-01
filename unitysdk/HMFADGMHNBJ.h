#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NPMDJLIFFLE;
namespace MoleMole::Battle { class ColliderEventDispatcher; }
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Rigidbody; }

#define HMFADGMHNBJ_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x18C262C0)
#define HMFADGMHNBJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x18C26400)
#define HMFADGMHNBJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x18C26010)
#define HMFADGMHNBJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x18C26190)
#define HMFADGMHNBJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x18C25EE0)
#define HMFADGMHNBJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x18C26060)
#define HMFADGMHNBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18C260E0)

inline static constexpr unsigned int HMFADGMHNBJ_TypeDefinitionIndex = 76731;

class HMFADGMHNBJ : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 EDEINDEMCDG = 0x5; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0x80; // 0x0
	::NPMDJLIFFLE* DDCEGNBNNOL; // 0x48
	::MoleMole::Battle::ColliderEventDispatcher* PLGEGKJAAAM; // 0x50
	::System::Collections::Generic::List_1<::System::Tuple_2<::UnityEngine::Collider*, ::System::UInt32>*>* DGCMJMDFMAI; // 0x58
	::UnityEngine::Collider* DIGADHIPDHG; // 0x60
	::Il2CppArray<::UnityEngine::Collider*>* NDINNHPOJCH; // 0x68
	::UnityEngine::Rigidbody* AKLAKGEAAEO; // 0x70
	::MoleMole::Battle::Entity* FJMKJNLDGLJ; // 0x78
	::System::Boolean CNEJKMCBKEO; // 0x80
	::System::Boolean INNADOICAMO; // 0x81
	::System::Byte _padding0[0x2];
	::UnityEngine::Vector3 FJPIKMDDBCJ; // 0x84
	::System::Int32 DMJHCANFEIK; // 0x90
	::UnityEngine::LayerMask NJGNLDKCGGD; // 0x94

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMFADGMHNBJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMFADGMHNBJ__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMFADGMHNBJ_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMFADGMHNBJ_GETCLASSID_OFFSET))(this);
	}

	static ::HMFADGMHNBJ* GNKOMIEMKDG()
	{
		return ((::HMFADGMHNBJ*(*)())((::PBYTE)hIl2Cpp + HMFADGMHNBJ_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void CBKLEJCBEGL(::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Boolean INNADOICAMO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + HMFADGMHNBJ_CBKLEJCBEGL_OFFSET))(this, FJMKJNLDGLJ, INNADOICAMO);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMFADGMHNBJ_DIOHMLKHOHL_OFFSET))(this);
	}
};
