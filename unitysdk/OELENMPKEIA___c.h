#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FELDDGKOCEM;
class GOJAHBHOGFN;
namespace System { template <typename T1, typename T2> class Action_2; }

#define OELENMPKEIA___C_LLDILFDBPAB_OFFSET UNITYSDK_OFFSET(0x1956E530)
#define OELENMPKEIA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1956E4E0)
#define OELENMPKEIA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1956E520)

inline static constexpr unsigned int OELENMPKEIA___c_TypeDefinitionIndex = 81087;

class OELENMPKEIA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OELENMPKEIA___c_TypeDefinitionIndex)->GetStaticField(0x47C00);
	}
	static ::System::Action_2<::GOJAHBHOGFN*, ::FELDDGKOCEM*>** StaticGet___9__1_0()
	{
		return (::System::Action_2<::GOJAHBHOGFN*, ::FELDDGKOCEM*>**)Il2CppClass::FromTypeDefinitionIndex(OELENMPKEIA___c_TypeDefinitionIndex)->GetStaticField(0x47C08);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OELENMPKEIA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OELENMPKEIA___C__CTOR_OFFSET))(this);
	}

	::System::Void LLDILFDBPAB(::GOJAHBHOGFN* IBPHHDALKAM, ::FELDDGKOCEM* CDCMDBGNLLH)
	{
		return ((::System::Void(*)(::PVOID, ::GOJAHBHOGFN*, ::FELDDGKOCEM*))((::PBYTE)hIl2Cpp + OELENMPKEIA___C_LLDILFDBPAB_OFFSET))(this, IBPHHDALKAM, CDCMDBGNLLH);
	}
};
