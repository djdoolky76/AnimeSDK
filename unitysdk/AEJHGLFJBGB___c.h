#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHKMBONIAOC.h"
#include "unitysdk/System/Object.h"

#define AEJHGLFJBGB___C_HFIFDCDKLEF_OFFSET UNITYSDK_OFFSET(0x1A424D30)
#define AEJHGLFJBGB___C_JLHHCBAFELB_OFFSET UNITYSDK_OFFSET(0x1A424D40)
#define AEJHGLFJBGB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A424CE0)
#define AEJHGLFJBGB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A424D20)

inline static constexpr unsigned int AEJHGLFJBGB___c_TypeDefinitionIndex = 22161;

class AEJHGLFJBGB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AEJHGLFJBGB___c_TypeDefinitionIndex)->GetStaticField(0x1F8A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEJHGLFJBGB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJHGLFJBGB___C__CTOR_OFFSET))(this);
	}

	::System::Int32 HFIFDCDKLEF(::AHKMBONIAOC CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::AHKMBONIAOC))((::PBYTE)hIl2Cpp + AEJHGLFJBGB___C_HFIFDCDKLEF_OFFSET))(this, CLNKAKKJGIA);
	}

	::AHKMBONIAOC JLHHCBAFELB(::System::Int32 CLNKAKKJGIA)
	{
		return ((::AHKMBONIAOC(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AEJHGLFJBGB___C_JLHHCBAFELB_OFFSET))(this, CLNKAKKJGIA);
	}
};
