#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class String; }

#define BNAOIGHGBEI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1747BA80)
#define BNAOIGHGBEI__CTOR_OFFSET UNITYSDK_OFFSET(0x823240)

inline static constexpr unsigned int BNAOIGHGBEI_TypeDefinitionIndex = 91702;

struct alignas(8) BNAOIGHGBEI
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BNAOIGHGBEI_TypeDefinitionIndex)->GetStaticField(0x4F390);
	}
	static ::System::UInt32* StaticGet_PEBDBLDGGHJ()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(BNAOIGHGBEI_TypeDefinitionIndex)->GetStaticField(0x133C0);
	}
	::System::String* BGMJBPILAPC; // 0x10
	::System::Int32 EIHLHAHOKEK; // 0x18
	::System::UInt32 JDMCFODPGLM; // 0x1C
	::System::Int32 FILEKAJGMOE; // 0x20
	::System::Byte _padding0[0x4];
	::System::String* KBKBOKNIENN; // 0x28
	::MoleMole::Config::ConfigPosRot* GNBJIKKCCOO; // 0x30

	::System::Void _ctor(::System::String* GDNBCIDDGGF, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + BNAOIGHGBEI__CTOR_OFFSET))(this, GDNBCIDDGGF, IBCFHHIGMCB);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNAOIGHGBEI__CCTOR_OFFSET))();
	}
};
