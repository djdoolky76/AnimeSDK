#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJGDKDODDHD.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Cameras { class CameraTrackBlending; }
namespace System { class String; }

#define GLHNEDHMCBK__CCTOR_OFFSET UNITYSDK_OFFSET(0x11710FA0)
#define GLHNEDHMCBK__CTOR_OFFSET UNITYSDK_OFFSET(0x6D1270)

inline static constexpr unsigned int GLHNEDHMCBK_TypeDefinitionIndex = 44019;

struct alignas(8) GLHNEDHMCBK
{
	static ::System::UInt32* StaticGet_PEBDBLDGGHJ()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(GLHNEDHMCBK_TypeDefinitionIndex)->GetStaticField(0x14290);
	}
	::MoleMole::EntityHandle KAPJCCHOPAI; // 0x10
	::System::String* BGMJBPILAPC; // 0x20
	::System::Boolean PECIIBEDADM; // 0x28
	::System::Boolean IEPHDFMDPCH; // 0x29
	::System::Boolean ENLECCIGLDH; // 0x2A
	::System::Byte _padding0[0x1];
	::FJGDKDODDHD KMOPJDAOPLO; // 0x2C
	::MoleMole::Cameras::CameraTrackBlending* JJHPDHCOBFM; // 0x30
	::System::Int32 EIHLHAHOKEK; // 0x38
	::System::UInt32 JDMCFODPGLM; // 0x3C

	::System::Void _ctor(::MoleMole::EntityHandle LLKKPPPDLKP, ::System::String* GDNBCIDDGGF, ::System::Boolean NBDIEFKIGKH, ::System::Boolean MPPJDHGGPCO, ::System::Boolean DKHPEPCHGLH, ::FJGDKDODDHD JIBBNFCJEJB, ::MoleMole::Cameras::CameraTrackBlending* KHMDGEJPCOF, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::FJGDKDODDHD, ::MoleMole::Cameras::CameraTrackBlending*, ::System::Int32))((::PBYTE)hIl2Cpp + GLHNEDHMCBK__CTOR_OFFSET))(this, LLKKPPPDLKP, GDNBCIDDGGF, NBDIEFKIGKH, MPPJDHGGPCO, DKHPEPCHGLH, JIBBNFCJEJB, KHMDGEJPCOF, IBCFHHIGMCB);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GLHNEDHMCBK__CCTOR_OFFSET))();
	}
};
