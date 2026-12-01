#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAHILOMANID.h"
#include "unitysdk/System/Object.h"

#define DAHDCLCADNB_BEINLCBEOLJ_OFFSET UNITYSDK_OFFSET(0x17044960)

inline static constexpr unsigned int DAHDCLCADNB_TypeDefinitionIndex = 81858;

class DAHDCLCADNB : public ::System::Object
{
public:
	static ::System::Boolean BEINLCBEOLJ(::FAHILOMANID GCCAJHJKKJI, ::FAHILOMANID AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::FAHILOMANID, ::FAHILOMANID))((::PBYTE)hIl2Cpp + DAHDCLCADNB_BEINLCBEOLJ_OFFSET))(GCCAJHJKKJI, AKKLNKEOECJ);
	}
};
