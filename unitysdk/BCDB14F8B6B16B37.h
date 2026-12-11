#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define BCDB14F8B6B16B37_AF173754CA38C67C_OFFSET UNITYSDK_OFFSET(0xBB8AF70)
#define BCDB14F8B6B16B37_BFD6307A8CF27BAD_OFFSET UNITYSDK_OFFSET(0xBB8B310)

inline static constexpr unsigned int BCDB14F8B6B16B37_TypeDefinitionIndex = 10126;

class BCDB14F8B6B16B37 : public ::System::Object
{
public:
	static ::System::Boolean AF173754CA38C67C(::miHoYo::HYG::Entities::Entity E0D5863CE515B93D, ::System::UInt64 F5F2DD4CF896E5F7, ::System::UInt64 F2F69D50B1E2298F, ::System::String* EFF8DE3240CAF48C)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt64, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + BCDB14F8B6B16B37_AF173754CA38C67C_OFFSET))(E0D5863CE515B93D, F5F2DD4CF896E5F7, F2F69D50B1E2298F, EFF8DE3240CAF48C);
	}

	static ::System::Boolean BFD6307A8CF27BAD(::System::Text::StringBuilder* BB78E6FF30C50DDC, ::System::String* BBA57A1F07D4D913, ::miHoYo::HYG::Entities::Entity AD383174ABECCEC0, ::System::UInt64 FACD45542242DFC4, ::System::UInt32 E2140405CC2B8962)
	{
		return ((::System::Boolean(*)(::System::Text::StringBuilder*, ::System::String*, ::miHoYo::HYG::Entities::Entity, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + BCDB14F8B6B16B37_BFD6307A8CF27BAD_OFFSET))(BB78E6FF30C50DDC, BBA57A1F07D4D913, AD383174ABECCEC0, FACD45542242DFC4, E2140405CC2B8962);
	}
};
