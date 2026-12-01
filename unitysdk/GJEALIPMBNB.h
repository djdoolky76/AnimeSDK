#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDCPIHGJFAL.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define GJEALIPMBNB_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x13A113B0)
#define GJEALIPMBNB__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A11360)
#define GJEALIPMBNB__CTOR_OFFSET UNITYSDK_OFFSET(0x77BFB0)

inline static constexpr unsigned int GJEALIPMBNB_TypeDefinitionIndex = 73546;

struct alignas(8) GJEALIPMBNB
{
	static ::System::String** StaticGet_EHOCIHGALCE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GJEALIPMBNB_TypeDefinitionIndex)->GetStaticField(0x41070);
	}
	static ::System::UInt32* StaticGet_PEBDBLDGGHJ()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(GJEALIPMBNB_TypeDefinitionIndex)->GetStaticField(0xFB10);
	}
	::System::String* BGMJBPILAPC; // 0x10
	::System::Int32 EIHLHAHOKEK; // 0x18
	::System::UInt32 JDMCFODPGLM; // 0x1C
	::FDCPIHGJFAL OOAOAODDAJH; // 0x20

	::System::Void _ctor(::System::String* GDNBCIDDGGF, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + GJEALIPMBNB__CTOR_OFFSET))(this, GDNBCIDDGGF, IBCFHHIGMCB);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GJEALIPMBNB__CCTOR_OFFSET))();
	}

	/*
	static ::System::Int32 FBJAEFIDKAG(::GJEALIPMBNB BGHODELBGBP, ::GJEALIPMBNB JDBMKEFMAJN)
	{
		return ((::System::Int32(*)(::GJEALIPMBNB, ::GJEALIPMBNB))((::PBYTE)hIl2Cpp + GJEALIPMBNB_FBJAEFIDKAG_OFFSET))(BGHODELBGBP, JDBMKEFMAJN);
	}
	*/
};
