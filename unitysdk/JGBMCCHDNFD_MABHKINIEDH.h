#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define JGBMCCHDNFD_MABHKINIEDH__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3B97B0)

inline static constexpr unsigned int JGBMCCHDNFD_MABHKINIEDH_TypeDefinitionIndex = 62066;

class JGBMCCHDNFD_MABHKINIEDH : public ::System::Object
{
public:
	static ::System::Int64* StaticGet_HBCJGJNHJEF()
	{
		return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(JGBMCCHDNFD_MABHKINIEDH_TypeDefinitionIndex)->GetStaticField(0x13460);
	}
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Boolean JCKJDMPNOKN; // 0x18
	::System::Byte _padding0[0x3];
	::System::Single NBEGCDAHBFN; // 0x1C
	::System::Int64 CJDHHKACOIJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGBMCCHDNFD_MABHKINIEDH__CTOR_OFFSET))(this);
	}
};
