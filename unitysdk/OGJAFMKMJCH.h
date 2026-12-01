#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NDIEOPPOOLF;
class OGBMCMFKNLI;

#define OGJAFMKMJCH_APPMCNKCNNB_OFFSET UNITYSDK_OFFSET(0xFC41160)
#define OGJAFMKMJCH_MIOMHJDDLOO_OFFSET UNITYSDK_OFFSET(0xFC40FE0)
#define OGJAFMKMJCH__CTOR_OFFSET UNITYSDK_OFFSET(0xFC40EC0)

inline static constexpr unsigned int OGJAFMKMJCH_TypeDefinitionIndex = 92617;

class OGJAFMKMJCH : public ::System::Object
{
public:
	::OGBMCMFKNLI* JHMMEENBHNK; // 0x10
	::NDIEOPPOOLF* GMNNHIGDLHH; // 0x18
	::System::Int32 DJNMNADNJPE; // 0x20

	::System::Void _ctor(::NDIEOPPOOLF* IAGMHMOOKCJ)
	{
		return ((::System::Void(*)(::PVOID, ::NDIEOPPOOLF*))((::PBYTE)hIl2Cpp + OGJAFMKMJCH__CTOR_OFFSET))(this, IAGMHMOOKCJ);
	}

	::System::Void MIOMHJDDLOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGJAFMKMJCH_MIOMHJDDLOO_OFFSET))(this);
	}

	::System::Void APPMCNKCNNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGJAFMKMJCH_APPMCNKCNNB_OFFSET))(this);
	}
};
