#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JBDIGMDLACF.h"

namespace System { class String; }

#define JHHAKHHNANK_JJKMJGAOPBJ_1_OFFSET UNITYSDK_OFFSET(0x1827E8C0)
#define JHHAKHHNANK_JJKMJGAOPBJ_OFFSET UNITYSDK_OFFSET(0x1827E7A0)
#define JHHAKHHNANK_JLMFBGONMBL_OFFSET UNITYSDK_OFFSET(0x1827EB50)
#define JHHAKHHNANK_PPCABNOCAOK_OFFSET UNITYSDK_OFFSET(0x1827EAD0)
#define JHHAKHHNANK__CTOR_OFFSET UNITYSDK_OFFSET(0x1827EB40)

inline static constexpr unsigned int JHHAKHHNANK_TypeDefinitionIndex = 40799;

class JHHAKHHNANK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHHAKHHNANK__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF JJKMJGAOPBJ(::System::String* HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JHHAKHHNANK_JJKMJGAOPBJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::JBDIGMDLACF JJKMJGAOPBJ_1(::System::Object* HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JHHAKHHNANK_JJKMJGAOPBJ_1_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PPCABNOCAOK(::JBDIGMDLACF& HNKPIJBBEMN, ::System::String*& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::System::String*&))((::PBYTE)hIl2Cpp + JHHAKHHNANK_PPCABNOCAOK_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}

	::System::Boolean JLMFBGONMBL(::JBDIGMDLACF& HNKPIJBBEMN, ::System::String*& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::System::String*&))((::PBYTE)hIl2Cpp + JHHAKHHNANK_JLMFBGONMBL_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}
};
