#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapStreaming/StreamingLayer.h"
#include "unitysdk/System/Object.h"

#define GGCJJPLDLME_MEAEOPNLPHD__CTOR_OFFSET UNITYSDK_OFFSET(0x116FC560)

inline static constexpr unsigned int GGCJJPLDLME_MEAEOPNLPHD_TypeDefinitionIndex = 51882;

class GGCJJPLDLME_MEAEOPNLPHD : public ::System::Object
{
public:
	::NapStreaming::StreamingLayer IDHKCLCPPFK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCJJPLDLME_MEAEOPNLPHD__CTOR_OFFSET))(this);
	}
};
