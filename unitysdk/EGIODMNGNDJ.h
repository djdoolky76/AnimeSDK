#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ModifiableContactPair.h"
#include "unitysdk/UnityEngine/PhysicsScene.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define EGIODMNGNDJ_OGBCDBOEICH_OFFSET UNITYSDK_OFFSET(0x1AC76D70)
#define EGIODMNGNDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC76C40)

inline static constexpr unsigned int EGIODMNGNDJ_TypeDefinitionIndex = 63003;

class EGIODMNGNDJ : public ::System::Object
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_BPCBDDODGJA()
	{
		return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EGIODMNGNDJ_TypeDefinitionIndex)->GetStaticField(0x40CA0);
	}
	static ::System::Boolean* StaticGet_DHINJLJBPBD()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EGIODMNGNDJ_TypeDefinitionIndex)->GetStaticField(0xFAB0);
	}
	::System::Collections::Generic::HashSet_1<::System::String*>* MJGFBOAFKGH; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Collider*>* LAJEBICHJBI; // 0x18
	::System::Boolean BELBDCHBENG; // 0x20
	::System::Boolean FFNEBNCFKPA; // 0x21
	::System::Byte _padding0[0x2];
	::System::Single PMHMKPDAHGC; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGIODMNGNDJ__CTOR_OFFSET))(this);
	}

	::System::Void OGBCDBOEICH(::UnityEngine::PhysicsScene OOFOCBNMLHG, ::System::Int32 OJOFHKBFGGH, ::UnityEngine::ModifiableContactPair ICFHFEKMICL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::PhysicsScene, ::System::Int32, ::UnityEngine::ModifiableContactPair))((::PBYTE)hIl2Cpp + EGIODMNGNDJ_OGBCDBOEICH_OFFSET))(this, OOFOCBNMLHG, OJOFHKBFGGH, ICFHFEKMICL);
	}
};
