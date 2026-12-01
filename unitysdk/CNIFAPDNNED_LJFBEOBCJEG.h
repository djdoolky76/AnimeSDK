#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define CNIFAPDNNED_LJFBEOBCJEG_ECMMPHIPBPL_OFFSET UNITYSDK_OFFSET(0x17BE8020)
#define CNIFAPDNNED_LJFBEOBCJEG__CTOR_OFFSET UNITYSDK_OFFSET(0x17BE8010)

inline static constexpr unsigned int CNIFAPDNNED_LJFBEOBCJEG_TypeDefinitionIndex = 45795;

class CNIFAPDNNED_LJFBEOBCJEG : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ; // 0x10
	::System::String* LEOJNMMEAMN; // 0x20
	::System::Boolean HOAAMKICHPL; // 0x28
	::System::Boolean PJGHBBKJPKD; // 0x29

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNIFAPDNNED_LJFBEOBCJEG__CTOR_OFFSET))(this);
	}

	::System::Void ECMMPHIPBPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNIFAPDNNED_LJFBEOBCJEG_ECMMPHIPBPL_OFFSET))(this);
	}
};
