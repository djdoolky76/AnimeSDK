#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System { template <typename T> class Action_1; }

#define GFHEGMOAIAE___C_LMDFDLLGGFL_OFFSET UNITYSDK_OFFSET(0x20D648C0)
#define GFHEGMOAIAE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x20D64870)
#define GFHEGMOAIAE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20D648B0)

inline static constexpr unsigned int GFHEGMOAIAE___c_TypeDefinitionIndex = 8139;

class GFHEGMOAIAE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GFHEGMOAIAE___c_TypeDefinitionIndex)->GetStaticField(0x6A00);
	}
	static ::System::Action_1<::System::Exception*>** StaticGet___9__21_1()
	{
		return (::System::Action_1<::System::Exception*>**)Il2CppClass::FromTypeDefinitionIndex(GFHEGMOAIAE___c_TypeDefinitionIndex)->GetStaticField(0x6A08);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFHEGMOAIAE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFHEGMOAIAE___C__CTOR_OFFSET))(this);
	}

	::System::Void LMDFDLLGGFL(::System::Exception* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + GFHEGMOAIAE___C_LMDFDLLGGFL_OFFSET))(this, DLJMODDIHLD);
	}
};
