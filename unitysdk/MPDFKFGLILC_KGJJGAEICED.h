#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MPDFKFGLILC_PAFAAPMGEIP;

#define MPDFKFGLILC_KGJJGAEICED_MJLNCMMNCCH_OFFSET UNITYSDK_OFFSET(0x14E088D0)
#define MPDFKFGLILC_KGJJGAEICED__CTOR_OFFSET UNITYSDK_OFFSET(0x14E088C0)

inline static constexpr unsigned int MPDFKFGLILC_KGJJGAEICED_TypeDefinitionIndex = 59270;

class MPDFKFGLILC_KGJJGAEICED : public ::System::Object
{
public:
	::MPDFKFGLILC_PAFAAPMGEIP* FKJKLFMLNDC; // 0x10
	::System::UInt32 NLAMNDJJDCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_KGJJGAEICED__CTOR_OFFSET))(this);
	}

	::System::Boolean MJLNCMMNCCH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_KGJJGAEICED_MJLNCMMNCCH_OFFSET))(this);
	}
};
