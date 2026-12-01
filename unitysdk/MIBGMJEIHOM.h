#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }

#define MIBGMJEIHOM_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15679350)
#define MIBGMJEIHOM_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x156790B0)
#define MIBGMJEIHOM_GET_SOUNDACTIONSOURCEHINT_OFFSET UNITYSDK_OFFSET(0x15679090)
#define MIBGMJEIHOM_GET_SOUNDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x15678E70)
#define MIBGMJEIHOM_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x156792D0)
#define MIBGMJEIHOM_JCOOFBNBAHO_OFFSET UNITYSDK_OFFSET(0x156793E0)
#define MIBGMJEIHOM_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15678AA0)
#define MIBGMJEIHOM__CCTOR_OFFSET UNITYSDK_OFFSET(0x15679100)
#define MIBGMJEIHOM__CTOR_OFFSET UNITYSDK_OFFSET(0x15679180)

inline static constexpr unsigned int MIBGMJEIHOM_TypeDefinitionIndex = 77400;

class MIBGMJEIHOM : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xD; // 0x0
	::System::Collections::Generic::Queue_1<::UnityEngine::GameObject*>* KOHFPDDEPHJ; // 0x48
	::System::String* PDEBPCLFJJN; // 0x50
	::System::Collections::Generic::Stack_1<::UnityEngine::GameObject*>* CGFGFLCIMGH; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::GameObject*>* JDNHKGNCAFL; // 0x60
	::UnityEngine::GameObject* IDMNNJFOGJJ; // 0x68

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIBGMJEIHOM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBGMJEIHOM__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBGMJEIHOM_ONCLEAN_OFFSET))(this);
	}

	::UnityEngine::GameObject* get_soundGameObject()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBGMJEIHOM_GET_SOUNDGAMEOBJECT_OFFSET))(this);
	}

	::System::String* get_soundActionSourceHint()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBGMJEIHOM_GET_SOUNDACTIONSOURCEHINT_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBGMJEIHOM_GETCLASSID_OFFSET))(this);
	}

	static ::MIBGMJEIHOM* GNKOMIEMKDG()
	{
		return ((::MIBGMJEIHOM*(*)())((::PBYTE)hIl2Cpp + MIBGMJEIHOM_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBGMJEIHOM_DIOHMLKHOHL_OFFSET))(this);
	}

	::UnityEngine::Animator* JCOOFBNBAHO()
	{
		return ((::UnityEngine::Animator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBGMJEIHOM_JCOOFBNBAHO_OFFSET))(this);
	}
};
