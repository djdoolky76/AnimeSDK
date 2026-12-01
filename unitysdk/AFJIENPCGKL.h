#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BFHAMNLGDBP;
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class MonoBehaviour; }

#define AFJIENPCGKL_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x20F3A0F0)
#define AFJIENPCGKL_LJNHOKBCCBE_OFFSET UNITYSDK_OFFSET(0x20F39F10)
#define AFJIENPCGKL_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x20F39D20)
#define AFJIENPCGKL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x20F3A300)
#define AFJIENPCGKL__CTOR_OFFSET UNITYSDK_OFFSET(0x20F39BB0)

inline static constexpr unsigned int AFJIENPCGKL_TypeDefinitionIndex = 8454;

class AFJIENPCGKL : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Action_1<::UnityEngine::MonoBehaviour*>*>* IACHFIKCDNF; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Action_1<::UnityEngine::MonoBehaviour*>*>* NHHFEKKEJKF; // 0x18
	::System::Collections::Generic::List_1<::BFHAMNLGDBP*>* CJHHIJHCGDE; // 0x20
	::System::Boolean KMDAFNAGJGA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJIENPCGKL__CTOR_OFFSET))(this);
	}

	::System::Void MIGGKCKPLPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJIENPCGKL_MIGGKCKPLPP_OFFSET))(this);
	}

	::System::Void LJNHOKBCCBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJIENPCGKL_LJNHOKBCCBE_OFFSET))(this);
	}

	::System::Void CBKLCIHLEOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJIENPCGKL_CBKLCIHLEOA_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJIENPCGKL_MJPNJNDNLIE_OFFSET))(this);
	}
};
