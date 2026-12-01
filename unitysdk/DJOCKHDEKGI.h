#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JBDIGMDLACF.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define DJOCKHDEKGI_CEPKAEALBCL_OFFSET UNITYSDK_OFFSET(0x17C14900)
#define DJOCKHDEKGI_JJKMJGAOPBJ_1_OFFSET UNITYSDK_OFFSET(0x17C14690)
#define DJOCKHDEKGI_JJKMJGAOPBJ_OFFSET UNITYSDK_OFFSET(0x17C14560)
#define DJOCKHDEKGI_PPCABNOCAOK_OFFSET UNITYSDK_OFFSET(0x17C14880)
#define DJOCKHDEKGI__CTOR_OFFSET UNITYSDK_OFFSET(0x17C148F0)

inline static constexpr unsigned int DJOCKHDEKGI_TypeDefinitionIndex = 73695;

class DJOCKHDEKGI : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJOCKHDEKGI__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF JJKMJGAOPBJ(::UnityEngine::Vector2 HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DJOCKHDEKGI_JJKMJGAOPBJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::JBDIGMDLACF JJKMJGAOPBJ_1(::System::Object* HNKPIJBBEMN)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DJOCKHDEKGI_JJKMJGAOPBJ_1_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PPCABNOCAOK(::JBDIGMDLACF& HNKPIJBBEMN, ::UnityEngine::Vector2& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + DJOCKHDEKGI_PPCABNOCAOK_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}

	::System::Boolean CEPKAEALBCL(::JBDIGMDLACF& HNKPIJBBEMN, ::UnityEngine::Vector2& ONFHHJELJBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::JBDIGMDLACF&, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + DJOCKHDEKGI_CEPKAEALBCL_OFFSET))(this, HNKPIJBBEMN, ONFHHJELJBN);
	}
};
