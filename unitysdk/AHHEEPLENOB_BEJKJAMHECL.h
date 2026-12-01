#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define AHHEEPLENOB_BEJKJAMHECL_HBGMMGHNEBD_OFFSET UNITYSDK_OFFSET(0x144B4300)
#define AHHEEPLENOB_BEJKJAMHECL__CTOR_OFFSET UNITYSDK_OFFSET(0x144B42F0)

inline static constexpr unsigned int AHHEEPLENOB_BEJKJAMHECL_TypeDefinitionIndex = 47115;

class AHHEEPLENOB_BEJKJAMHECL : public ::System::Object
{
public:
	::System::Action* ODLOLNKMBLE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHHEEPLENOB_BEJKJAMHECL__CTOR_OFFSET))(this);
	}

	::System::Void HBGMMGHNEBD(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AHHEEPLENOB_BEJKJAMHECL_HBGMMGHNEBD_OFFSET))(this, PHHDCIKMJBO);
	}
};
