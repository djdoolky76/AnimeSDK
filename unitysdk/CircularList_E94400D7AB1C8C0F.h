#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }

#define CIRCULARLIST_E94400D7AB1C8C0F_EA40640D10CE8F3F_OFFSET UNITYSDK_OFFSET(0xAD46330)
#define CIRCULARLIST_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xAD462E0)
#define CIRCULARLIST_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xAD46320)

inline static constexpr unsigned int CircularList_E94400D7AB1C8C0F_TypeDefinitionIndex = 5027;

class CircularList_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_2<::UnityEngine::GameObject*, ::System::Int32>** StaticGet_BD4C40160976B1E7()
	{
		return (::System::Action_2<::UnityEngine::GameObject*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CircularList_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB280, 2);
	}
	static ::CircularList_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::CircularList_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(CircularList_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB288, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CIRCULARLIST_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIRCULARLIST_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void EA40640D10CE8F3F(::UnityEngine::GameObject* E6305A864FEE47A4, ::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + CIRCULARLIST_E94400D7AB1C8C0F_EA40640D10CE8F3F_OFFSET))(this, E6305A864FEE47A4, A49D34EC4D431153);
	}
};
