#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENFCHMFLPFJ;

#define BFNAJKJCFFJ_BGJMJDKJKBK_CIMEGBACBCM_OFFSET UNITYSDK_OFFSET(0x14004530)
#define BFNAJKJCFFJ_BGJMJDKJKBK__CTOR_OFFSET UNITYSDK_OFFSET(0x14004520)

inline static constexpr unsigned int BFNAJKJCFFJ_BGJMJDKJKBK_TypeDefinitionIndex = 75229;

class BFNAJKJCFFJ_BGJMJDKJKBK : public ::System::Object
{
public:
	::System::Int32 KOHDNKDFLGH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_BGJMJDKJKBK__CTOR_OFFSET))(this);
	}

	::System::Boolean CIMEGBACBCM(::ENFCHMFLPFJ* HNCJDLDAJNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::ENFCHMFLPFJ*))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_BGJMJDKJKBK_CIMEGBACBCM_OFFSET))(this, HNCJDLDAJNM);
	}
};
