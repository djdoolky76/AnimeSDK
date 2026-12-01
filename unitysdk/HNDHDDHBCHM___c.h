#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOFBGJCALKM.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define HNDHDDHBCHM___C_MDPAMLNALFL_OFFSET UNITYSDK_OFFSET(0x1306E690)
#define HNDHDDHBCHM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1306E640)
#define HNDHDDHBCHM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1306E680)

inline static constexpr unsigned int HNDHDDHBCHM___c_TypeDefinitionIndex = 95381;

class HNDHDDHBCHM___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::EOFBGJCALKM>** StaticGet___9__9_0()
	{
		return (::System::Comparison_1<::EOFBGJCALKM>**)Il2CppClass::FromTypeDefinitionIndex(HNDHDDHBCHM___c_TypeDefinitionIndex)->GetStaticField(0x3AB60);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HNDHDDHBCHM___c_TypeDefinitionIndex)->GetStaticField(0x3AB68);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HNDHDDHBCHM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNDHDDHBCHM___C__CTOR_OFFSET))(this);
	}

	::System::Int32 MDPAMLNALFL(::EOFBGJCALKM PCFDCCAFEGO, ::EOFBGJCALKM MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::EOFBGJCALKM, ::EOFBGJCALKM))((::PBYTE)hIl2Cpp + HNDHDDHBCHM___C_MDPAMLNALFL_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
