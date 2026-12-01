#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BBIBEFJJBAD;

#define IDPBBKEBHMK__CTOR_OFFSET UNITYSDK_OFFSET(0xD041AC0)

inline static constexpr unsigned int IDPBBKEBHMK_TypeDefinitionIndex = 78282;

class IDPBBKEBHMK : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_HBCJGJNHJEF()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(IDPBBKEBHMK_TypeDefinitionIndex)->GetStaticField(0xED80);
	}
	::BBIBEFJJBAD* BIIHCHKKDNJ; // 0x10
	::System::Single PINOEPMCMDB; // 0x18
	::System::Single NIIOPFNOOJA; // 0x1C
	::System::Single PAMNMOACPIO; // 0x20
	::System::Int32 CJDHHKACOIJ; // 0x24

	::System::Void _ctor(::BBIBEFJJBAD* IOEADNCNIDD)
	{
		return ((::System::Void(*)(::PVOID, ::BBIBEFJJBAD*))((::PBYTE)hIl2Cpp + IDPBBKEBHMK__CTOR_OFFSET))(this, IOEADNCNIDD);
	}
};
