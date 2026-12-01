#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/COMDBNFOJOF.h"

class LFJHIPOHCIJ;

#define KBPPNPIPIME_HADPFGPLPBJ_EFMPICCLNPH_OFFSET UNITYSDK_OFFSET(0x1C98A600)
#define KBPPNPIPIME_HADPFGPLPBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C98A5F0)

inline static constexpr unsigned int KBPPNPIPIME_HADPFGPLPBJ_TypeDefinitionIndex = 46601;

class KBPPNPIPIME_HADPFGPLPBJ : public ::System::Object
{
public:
	::System::Int32 CDFMCENOKDL; // 0x10
	::System::Int32 BPBJHJIJHGL; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPPNPIPIME_HADPFGPLPBJ__CTOR_OFFSET))(this);
	}

	::LFJHIPOHCIJ* EFMPICCLNPH(::COMDBNFOJOF DFAEJKIBHIJ)
	{
		return ((::LFJHIPOHCIJ*(*)(::PVOID, ::COMDBNFOJOF))((::PBYTE)hIl2Cpp + KBPPNPIPIME_HADPFGPLPBJ_EFMPICCLNPH_OFFSET))(this, DFAEJKIBHIJ);
	}
};
