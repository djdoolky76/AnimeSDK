#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class NJKJBLFCJPA;
namespace System { template <typename T> class Action_1; }

#define BIPOCAIDNOJ_IKNBMBKHKIK_DGHOJMAMGGL_OFFSET UNITYSDK_OFFSET(0x1845FA60)
#define BIPOCAIDNOJ_IKNBMBKHKIK_FBLIAPJCLME_OFFSET UNITYSDK_OFFSET(0x1845F9F0)
#define BIPOCAIDNOJ_IKNBMBKHKIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1845F9E0)

inline static constexpr unsigned int BIPOCAIDNOJ_IKNBMBKHKIK_TypeDefinitionIndex = 51126;

class BIPOCAIDNOJ_IKNBMBKHKIK : public ::System::Object
{
public:
	::System::Action_1<::NJKJBLFCJPA*>* GGLIFLCPICC; // 0x10
	::System::Action_1<::NJKJBLFCJPA*>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_IKNBMBKHKIK__CTOR_OFFSET))(this);
	}

	::System::Void FBLIAPJCLME(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_IKNBMBKHKIK_FBLIAPJCLME_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void DGHOJMAMGGL(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_IKNBMBKHKIK_DGHOJMAMGGL_OFFSET))(this, KGJJFADDCOI);
	}
};
