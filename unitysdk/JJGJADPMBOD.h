#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JJGJADPMBOD_JNKGPPHOJJG.h"
#include "unitysdk/JNHKEENAHLC.h"

class LLCDNGJDBDO;
class NCADIOKJGCI;

#define JJGJADPMBOD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x18EFEF80)
#define JJGJADPMBOD__CTOR_OFFSET UNITYSDK_OFFSET(0x18EFEEE0)

inline static constexpr unsigned int JJGJADPMBOD_TypeDefinitionIndex = 61557;

class JJGJADPMBOD : public ::JNHKEENAHLC
{
public:
	::NCADIOKJGCI* HBJOMBHDEDL; // 0x108
	::System::Int32 IFECDIHIBIB; // 0x110
	::JJGJADPMBOD_JNKGPPHOJJG FOGMDAHKDOC; // 0x114
	::System::Int32 FNLPDPAMDKJ; // 0x118
	::System::Boolean AOBCPGALPKN; // 0x11C
	::System::Boolean GKPOGHLMNHL; // 0x11D
	::System::Boolean IBBMHIKDLOG; // 0x11E

	::System::Void _ctor(::LLCDNGJDBDO* OKLOCAOCBJD)
	{
		return ((::System::Void(*)(::PVOID, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + JJGJADPMBOD__CTOR_OFFSET))(this, OKLOCAOCBJD);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGJADPMBOD__CTOR_1_OFFSET))(this);
	}
};
