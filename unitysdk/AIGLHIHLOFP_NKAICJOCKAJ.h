#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;

#define AIGLHIHLOFP_NKAICJOCKAJ_CFDMKPIHOHL_OFFSET UNITYSDK_OFFSET(0x165083F0)
#define AIGLHIHLOFP_NKAICJOCKAJ_KBEGKEDALCN_OFFSET UNITYSDK_OFFSET(0x16508430)
#define AIGLHIHLOFP_NKAICJOCKAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x165083E0)

inline static constexpr unsigned int AIGLHIHLOFP_NKAICJOCKAJ_TypeDefinitionIndex = 67877;

class AIGLHIHLOFP_NKAICJOCKAJ : public ::System::Object
{
public:
	::JCLOKDEPJPI* MENPGDIADIC; // 0x10
	::System::Int32 KHPDLAMKFPG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGLHIHLOFP_NKAICJOCKAJ__CTOR_OFFSET))(this);
	}

	::System::Void CFDMKPIHOHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGLHIHLOFP_NKAICJOCKAJ_CFDMKPIHOHL_OFFSET))(this);
	}

	::System::Void KBEGKEDALCN(::System::Int32 FKDCDPGFGJA, ::System::Int32 GKLGGEBEDOB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AIGLHIHLOFP_NKAICJOCKAJ_KBEGKEDALCN_OFFSET))(this, FKDCDPGFGJA, GKLGGEBEDOB);
	}
};
