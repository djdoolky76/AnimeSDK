#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define FE505ED1E81E89B8_A4ED3C0BB3D483A2_OFFSET UNITYSDK_OFFSET(0x7D21D90)
#define FE505ED1E81E89B8_AC4830549C51067F_OFFSET UNITYSDK_OFFSET(0x7D21BA0)

inline static constexpr unsigned int FE505ED1E81E89B8_TypeDefinitionIndex = 38857;

class FE505ED1E81E89B8 : public ::System::Object
{
public:
	static ::System::Boolean AC4830549C51067F(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::UInt64 A48B5FDB48242202)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::RepSerializeDeltaContext, ::System::UInt64))((::PBYTE)hIl2Cpp + FE505ED1E81E89B8_AC4830549C51067F_OFFSET))(F54CE100B945EAEA, A48B5FDB48242202);
	}

	static ::System::UInt64 A4ED3C0BB3D483A2(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::UInt64(*)(::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FE505ED1E81E89B8_A4ED3C0BB3D483A2_OFFSET))(B8025DF1FB0FB262);
	}
};
