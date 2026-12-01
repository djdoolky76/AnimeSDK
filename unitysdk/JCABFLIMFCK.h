#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class String; }

#define JCABFLIMFCK__CCTOR_OFFSET UNITYSDK_OFFSET(0x163AB300)

inline static constexpr unsigned int JCABFLIMFCK_TypeDefinitionIndex = 43203;

struct alignas(8) JCABFLIMFCK
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(JCABFLIMFCK_TypeDefinitionIndex)->GetStaticField(0x3E290);
	}
	::System::String* BGMJBPILAPC; // 0x10
	::System::String* KBKBOKNIENN; // 0x18
	::System::Boolean LCAHOPNEBOD; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 FILEKAJGMOE; // 0x24
	::MoleMole::Config::ConfigPosRot* FEGNFGFFKKH; // 0x28
	::MoleMole::Config::ConfigPosRot* BJFHKGEMDOG; // 0x30
	::MoleMole::Config::ConfigPosRot* JCFHACNEHAG; // 0x38

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCABFLIMFCK__CCTOR_OFFSET))();
	}
};
