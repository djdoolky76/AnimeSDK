#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/COMDBNFOJOF.h"

class IFIGJHKBHNO;

#define KBPPNPIPIME_EPBFMLCKOAH_BMEHEOGHGCF_OFFSET UNITYSDK_OFFSET(0x1793BA50)
#define KBPPNPIPIME_EPBFMLCKOAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1793BA40)

inline static constexpr unsigned int KBPPNPIPIME_EPBFMLCKOAH_TypeDefinitionIndex = 46599;

class KBPPNPIPIME_EPBFMLCKOAH : public ::System::Object
{
public:
	::System::Int32 CDFMCENOKDL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPPNPIPIME_EPBFMLCKOAH__CTOR_OFFSET))(this);
	}

	::IFIGJHKBHNO* BMEHEOGHGCF(::COMDBNFOJOF DFAEJKIBHIJ)
	{
		return ((::IFIGJHKBHNO*(*)(::PVOID, ::COMDBNFOJOF))((::PBYTE)hIl2Cpp + KBPPNPIPIME_EPBFMLCKOAH_BMEHEOGHGCF_OFFSET))(this, DFAEJKIBHIJ);
	}
};
