#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class GIIBIEPCHKP;
class PHDNGJNEBPB_AIAAIKFMJID;

#define PHDNGJNEBPB_BNPFCHFPDKF_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1D0B5E70)
#define PHDNGJNEBPB_BNPFCHFPDKF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0B5E60)

inline static constexpr unsigned int PHDNGJNEBPB_BNPFCHFPDKF_TypeDefinitionIndex = 69006;

class PHDNGJNEBPB_BNPFCHFPDKF : public ::System::Object
{
public:
	::Foundation::AssetPath GFHIGMFALEB; // 0x10
	::PHDNGJNEBPB_AIAAIKFMJID* JOKIHLJDNPP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_BNPFCHFPDKF__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::GIIBIEPCHKP* MHINDOPBLBA)
	{
		return ((::System::Void(*)(::PVOID, ::GIIBIEPCHKP*))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_BNPFCHFPDKF_FCOIGNAJIFL_OFFSET))(this, MHINDOPBLBA);
	}
};
