#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NHPMLHCLGHI_ANBPHNLAKEH_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x132BE8E0)
#define NHPMLHCLGHI_ANBPHNLAKEH__CTOR_OFFSET UNITYSDK_OFFSET(0x132BE8D0)

inline static constexpr unsigned int NHPMLHCLGHI_ANBPHNLAKEH_TypeDefinitionIndex = 62813;

class NHPMLHCLGHI_ANBPHNLAKEH : public ::System::Object
{
public:
	::System::Int32 ILPCJFGBBEM; // 0x10
	::System::Int32 IIDHGPGBBCG; // 0x14
	::System::Int32 AFJNFGELBNL; // 0x18
	::System::Int32 JINEICNFLAG; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPMLHCLGHI_ANBPHNLAKEH__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPMLHCLGHI_ANBPHNLAKEH_OCBKAGJIFII_OFFSET))(this);
	}
};
