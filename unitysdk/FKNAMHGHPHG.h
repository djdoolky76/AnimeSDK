#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAMBMINGIII.h"
#include "unitysdk/LHIHBEEBBCJ.h"

class MFMJJPPCBLI;

#define FKNAMHGHPHG_EACHAEGDNIP_OFFSET UNITYSDK_OFFSET(0x145BB6C0)
#define FKNAMHGHPHG_GFMNGBEEEGN_OFFSET UNITYSDK_OFFSET(0x145BBB30)
#define FKNAMHGHPHG_KCJBNJJBFGL_OFFSET UNITYSDK_OFFSET(0x145BB660)
#define FKNAMHGHPHG_NNMCPBABHNJ_OFFSET UNITYSDK_OFFSET(0x145BBAD0)
#define FKNAMHGHPHG__CTOR_OFFSET UNITYSDK_OFFSET(0x145BB650)

inline static constexpr unsigned int FKNAMHGHPHG_TypeDefinitionIndex = 9830;

class FKNAMHGHPHG : public ::PAMBMINGIII
{
public:
	::Il2CppArray<::System::Single>* IADCJBHOOJC; // 0xA0
	::Il2CppArray<::System::Int32>* KFEHHBIMCIM; // 0xA8

	::System::Void _ctor(::LHIHBEEBBCJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LHIHBEEBBCJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FKNAMHGHPHG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Single KCJBNJJBFGL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNAMHGHPHG_KCJBNJJBFGL_OFFSET))(this);
	}

	::System::Single EACHAEGDNIP(::System::Int32 BONGJEIOJJJ)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FKNAMHGHPHG_EACHAEGDNIP_OFFSET))(this, BONGJEIOJJJ);
	}

	::System::Single NNMCPBABHNJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNAMHGHPHG_NNMCPBABHNJ_OFFSET))(this);
	}

	::System::Int32 GFMNGBEEEGN(::System::Int32 BONGJEIOJJJ)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FKNAMHGHPHG_GFMNGBEEEGN_OFFSET))(this, BONGJEIOJJJ);
	}
};
