#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LOGHISTOGRAM__CTOR_OFFSET UNITYSDK_OFFSET(0x14E921E0)

inline static constexpr unsigned int LogHistogram_TypeDefinitionIndex = 48195;

class LogHistogram : public ::System::Object
{
public:
	// static const ::System::Int32 rangeMin = -0x9; // 0x0
	// static const ::System::Int32 rangeMax = 0x9; // 0x0
	// static const ::System::Int32 k_Bins = 0x80; // 0x0
	::System::Int32 m_ThreadY; // 0x10
	::System::Int32 m_ThreadX; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOGHISTOGRAM__CTOR_OFFSET))(this);
	}
};
