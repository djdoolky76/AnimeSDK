#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKDEPLEBEDP;
class OGINGNBBIHJ;
namespace UnityEngine { class Animator; }

#define JBDJCAGGHBF_BMBDGPPFOKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1A07A5D0)

inline static constexpr unsigned int JBDJCAGGHBF_BMBDGPPFOKG_TypeDefinitionIndex = 59377;

class JBDJCAGGHBF_BMBDGPPFOKG : public ::System::Object
{
public:
	::OGINGNBBIHJ* FJMKJNLDGLJ; // 0x10
	::DKDEPLEBEDP* MDGNKOIMIDJ; // 0x18
	::UnityEngine::Animator* OMAKEFHEICM; // 0x20
	::System::Int32 MFDDIIEBLIP; // 0x28
	::System::Boolean OOONNPGBNHF; // 0x2C
	::System::Boolean MAHLAIKMFCF; // 0x2D
	::System::Byte _padding0[0x2];
	::System::Int32 OAMPIKEDDFP; // 0x30
	::System::Int32 NPEBDKCKMOI; // 0x34
	::System::Int32 KOHODCIHOCM; // 0x38
	::System::Single OBGNHPKGLKP; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBDJCAGGHBF_BMBDGPPFOKG__CTOR_OFFSET))(this);
	}
};
