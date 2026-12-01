#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define DLLLHEGBEBK_KLFMCOOHBPP_MNMCKHAOAJM_OFFSET UNITYSDK_OFFSET(0x14631F50)
#define DLLLHEGBEBK_KLFMCOOHBPP__CTOR_OFFSET UNITYSDK_OFFSET(0x14631F40)

inline static constexpr unsigned int DLLLHEGBEBK_KLFMCOOHBPP_TypeDefinitionIndex = 56089;

class DLLLHEGBEBK_KLFMCOOHBPP : public ::System::Object
{
public:
	::System::Action* MJGIIGKNOAC; // 0x10
	::System::Boolean IMDCGPIMEFI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLLLHEGBEBK_KLFMCOOHBPP__CTOR_OFFSET))(this);
	}

	::System::Void MNMCKHAOAJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLLLHEGBEBK_KLFMCOOHBPP_MNMCKHAOAJM_OFFSET))(this);
	}
};
