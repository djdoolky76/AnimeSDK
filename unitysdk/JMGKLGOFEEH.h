#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define JMGKLGOFEEH_DELETE_OFFSET UNITYSDK_OFFSET(0xFEDF950)
#define JMGKLGOFEEH_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0xFEDFC20)
#define JMGKLGOFEEH__CCTOR_OFFSET UNITYSDK_OFFSET(0xFEDFB20)

inline static constexpr unsigned int JMGKLGOFEEH_TypeDefinitionIndex = 82309;

class JMGKLGOFEEH : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>** StaticGet_PADBKCOFMAI()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::GameObject*>**)Il2CppClass::FromTypeDefinitionIndex(JMGKLGOFEEH_TypeDefinitionIndex)->GetStaticField(0x441F0);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>** StaticGet_GDHCOFMEOMO()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::GameObject*>**)Il2CppClass::FromTypeDefinitionIndex(JMGKLGOFEEH_TypeDefinitionIndex)->GetStaticField(0x441F8);
	}
	static ::System::Int32* StaticGet_DJBJBDPOIDJ()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(JMGKLGOFEEH_TypeDefinitionIndex)->GetStaticField(0x10730);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JMGKLGOFEEH__CCTOR_OFFSET))();
	}

	static ::System::Void Delete(::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + JMGKLGOFEEH_DELETE_OFFSET))(GMMOMGHMCJI);
	}

	static ::UnityEngine::GameObject* LKFGEHPMPCB()
	{
		return ((::UnityEngine::GameObject*(*)())((::PBYTE)hIl2Cpp + JMGKLGOFEEH_LKFGEHPMPCB_OFFSET))();
	}
};
