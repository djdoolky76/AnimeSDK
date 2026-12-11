#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/LayerStreaming/LayerType.h"

#define F4A858B30E16F003_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0xA030FE0)
#define F4A858B30E16F003_A63EBBE2AF894E37_OFFSET UNITYSDK_OFFSET(0xA030E90)
#define F4A858B30E16F003_FC786C1502893C33_OFFSET UNITYSDK_OFFSET(0xA030F40)

inline static constexpr unsigned int F4A858B30E16F003_TypeDefinitionIndex = 23741;

class F4A858B30E16F003 : public ::System::Object
{
public:
	static ::miHoYo::HYG::LayerStreaming::LayerType A63EBBE2AF894E37(::miHoYo::HYG::LayerStreaming::LayerType FA69CB9DC0515936, ::miHoYo::HYG::LayerStreaming::LayerType F001312809ED3B48)
	{
		return ((::miHoYo::HYG::LayerStreaming::LayerType(*)(::miHoYo::HYG::LayerStreaming::LayerType, ::miHoYo::HYG::LayerStreaming::LayerType))((::PBYTE)hIl2Cpp + F4A858B30E16F003_A63EBBE2AF894E37_OFFSET))(FA69CB9DC0515936, F001312809ED3B48);
	}

	static ::System::Boolean FC786C1502893C33(::miHoYo::HYG::LayerStreaming::LayerType FA69CB9DC0515936, ::miHoYo::HYG::LayerStreaming::LayerType F001312809ED3B48)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::LayerStreaming::LayerType, ::miHoYo::HYG::LayerStreaming::LayerType))((::PBYTE)hIl2Cpp + F4A858B30E16F003_FC786C1502893C33_OFFSET))(FA69CB9DC0515936, F001312809ED3B48);
	}

	static ::miHoYo::HYG::LayerStreaming::LayerType A2A07009606FEC3C(::miHoYo::HYG::LayerStreaming::LayerType FA69CB9DC0515936, ::miHoYo::HYG::LayerStreaming::LayerType F001312809ED3B48)
	{
		return ((::miHoYo::HYG::LayerStreaming::LayerType(*)(::miHoYo::HYG::LayerStreaming::LayerType, ::miHoYo::HYG::LayerStreaming::LayerType))((::PBYTE)hIl2Cpp + F4A858B30E16F003_A2A07009606FEC3C_OFFSET))(FA69CB9DC0515936, F001312809ED3B48);
	}
};
