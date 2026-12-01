#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JOBCJGAEHBK;
namespace System { template <typename T> class Action_1; }

#define HHMFKCAPJKJ___C_ELBHDGEALOG_OFFSET UNITYSDK_OFFSET(0x173E6DB0)
#define HHMFKCAPJKJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x173E6D60)
#define HHMFKCAPJKJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x173E6DA0)

inline static constexpr unsigned int HHMFKCAPJKJ___c_TypeDefinitionIndex = 74282;

class HHMFKCAPJKJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HHMFKCAPJKJ___c_TypeDefinitionIndex)->GetStaticField(0x53FF0);
	}
	static ::System::Action_1<::JOBCJGAEHBK*>** StaticGet___9__4_0()
	{
		return (::System::Action_1<::JOBCJGAEHBK*>**)Il2CppClass::FromTypeDefinitionIndex(HHMFKCAPJKJ___c_TypeDefinitionIndex)->GetStaticField(0x53FF8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HHMFKCAPJKJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMFKCAPJKJ___C__CTOR_OFFSET))(this);
	}

	::System::Void ELBHDGEALOG(::JOBCJGAEHBK* OEJBHEIGHBL)
	{
		return ((::System::Void(*)(::PVOID, ::JOBCJGAEHBK*))((::PBYTE)hIl2Cpp + HHMFKCAPJKJ___C_ELBHDGEALOG_OFFSET))(this, OEJBHEIGHBL);
	}
};
