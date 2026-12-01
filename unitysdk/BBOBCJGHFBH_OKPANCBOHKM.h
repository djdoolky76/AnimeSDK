#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OKKGLBBOPJN;
namespace System { class Action; }

#define BBOBCJGHFBH_OKPANCBOHKM_ELEFKBCJGNJ_OFFSET UNITYSDK_OFFSET(0x18168470)
#define BBOBCJGHFBH_OKPANCBOHKM__CTOR_OFFSET UNITYSDK_OFFSET(0x18168460)

inline static constexpr unsigned int BBOBCJGHFBH_OKPANCBOHKM_TypeDefinitionIndex = 45131;

class BBOBCJGHFBH_OKPANCBOHKM : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOBCJGHFBH_OKPANCBOHKM__CTOR_OFFSET))(this);
	}

	::System::Void ELEFKBCJGNJ(::OKKGLBBOPJN* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::OKKGLBBOPJN*))((::PBYTE)hIl2Cpp + BBOBCJGHFBH_OKPANCBOHKM_ELEFKBCJGNJ_OFFSET))(this, FNBDDGINFIM);
	}
};
