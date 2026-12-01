#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class GIIBIEPCHKP;
class PHDNGJNEBPB_BLANAJOCLIL;

#define PHDNGJNEBPB_NLILJBGEIJO_ELFBOKFPOPE_OFFSET UNITYSDK_OFFSET(0x14C940A0)
#define PHDNGJNEBPB_NLILJBGEIJO__CTOR_OFFSET UNITYSDK_OFFSET(0x14C94020)

inline static constexpr unsigned int PHDNGJNEBPB_NLILJBGEIJO_TypeDefinitionIndex = 69011;

class PHDNGJNEBPB_NLILJBGEIJO : public ::System::Object
{
public:
	::PHDNGJNEBPB_BLANAJOCLIL* JOKIHLJDNPP; // 0x10
	::Foundation::AssetPath GFHIGMFALEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_NLILJBGEIJO__CTOR_OFFSET))(this);
	}

	::System::Void ELFBOKFPOPE(::GIIBIEPCHKP* MHINDOPBLBA)
	{
		return ((::System::Void(*)(::PVOID, ::GIIBIEPCHKP*))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_NLILJBGEIJO_ELFBOKFPOPE_OFFSET))(this, MHINDOPBLBA);
	}
};
