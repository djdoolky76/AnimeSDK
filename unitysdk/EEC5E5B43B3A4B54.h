#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BB3EA0171E2A52B5.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }

#define EEC5E5B43B3A4B54_AAC403B41093BFE0_OFFSET UNITYSDK_OFFSET(0xB862B80)
#define EEC5E5B43B3A4B54_AC6D3C21CCEDAC38_OFFSET UNITYSDK_OFFSET(0xB862F00)

inline static constexpr unsigned int EEC5E5B43B3A4B54_TypeDefinitionIndex = 9127;

class EEC5E5B43B3A4B54 : public ::System::Object
{
public:
	// static const ::System::String* BE08C5A9C60F9641; // 0x0
	// static const ::System::String* ECBFF96AB729235D; // 0x0

	static ::System::Boolean AAC403B41093BFE0(::BB3EA0171E2A52B5& EB780E04E31A524D, ::miHoYo::HYG::Entities::Entity AD383174ABECCEC0)
	{
		return ((::System::Boolean(*)(::BB3EA0171E2A52B5&, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + EEC5E5B43B3A4B54_AAC403B41093BFE0_OFFSET))(EB780E04E31A524D, AD383174ABECCEC0);
	}

	static ::System::Boolean AC6D3C21CCEDAC38(::BB3EA0171E2A52B5& EB780E04E31A524D, ::System::String*& BCBDC8B54249E3F2)
	{
		return ((::System::Boolean(*)(::BB3EA0171E2A52B5&, ::System::String*&))((::PBYTE)hIl2Cpp + EEC5E5B43B3A4B54_AC6D3C21CCEDAC38_OFFSET))(EB780E04E31A524D, BCBDC8B54249E3F2);
	}
};
