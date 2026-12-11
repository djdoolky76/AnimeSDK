#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture2D; }

#define F328CCD785C33680_A0C509444D86D076_OFFSET UNITYSDK_OFFSET(0xA14F280)
#define F328CCD785C33680_B927D8A5ACE28818_OFFSET UNITYSDK_OFFSET(0xA14F440)
#define F328CCD785C33680__CTOR_OFFSET UNITYSDK_OFFSET(0xA14F270)

inline static constexpr unsigned int F328CCD785C33680_TypeDefinitionIndex = 23930;

class F328CCD785C33680 : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F328CCD785C33680__CTOR_OFFSET))(this);
	}

	::System::Void A0C509444D86D076(::System::Object* A4C19CAA06F8B520)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + F328CCD785C33680_A0C509444D86D076_OFFSET))(this, A4C19CAA06F8B520);
	}

	::System::Object* B927D8A5ACE28818(::UnityEngine::Material* B81365029BF3C26C, ::System::Action_1<::UnityEngine::Texture2D*>* EF174816267C8F35, ::System::Action* EFD8455052ECA58F)
	{
		return ((::System::Object*(*)(::PVOID, ::UnityEngine::Material*, ::System::Action_1<::UnityEngine::Texture2D*>*, ::System::Action*))((::PBYTE)hIl2Cpp + F328CCD785C33680_B927D8A5ACE28818_OFFSET))(this, B81365029BF3C26C, EF174816267C8F35, EFD8455052ECA58F);
	}
};
