#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JJPBKGBINBC.h"
#include "unitysdk/System/Object.h"

#define AGDMGOJKDIF___C_LJPKINIACAG_OFFSET UNITYSDK_OFFSET(0xE43AAA0)
#define AGDMGOJKDIF___C_MPBBNKCIPGK_OFFSET UNITYSDK_OFFSET(0xE43AAB0)
#define AGDMGOJKDIF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xE43AA50)
#define AGDMGOJKDIF___C__CTOR_OFFSET UNITYSDK_OFFSET(0xE43AA90)

inline static constexpr unsigned int AGDMGOJKDIF___c_TypeDefinitionIndex = 22877;

class AGDMGOJKDIF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AGDMGOJKDIF___c_TypeDefinitionIndex)->GetStaticField(0x180F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AGDMGOJKDIF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGDMGOJKDIF___C__CTOR_OFFSET))(this);
	}

	::System::Int32 LJPKINIACAG(::JJPBKGBINBC CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::JJPBKGBINBC))((::PBYTE)hIl2Cpp + AGDMGOJKDIF___C_LJPKINIACAG_OFFSET))(this, CLNKAKKJGIA);
	}

	::JJPBKGBINBC MPBBNKCIPGK(::System::Int32 CLNKAKKJGIA)
	{
		return ((::JJPBKGBINBC(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGDMGOJKDIF___C_MPBBNKCIPGK_OFFSET))(this, CLNKAKKJGIA);
	}
};
