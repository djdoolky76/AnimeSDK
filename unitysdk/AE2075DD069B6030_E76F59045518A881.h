#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

class AE2075DD069B6030;
namespace miHoYo::HYG { class UGCOceanArtAsset; }

#define AE2075DD069B6030_E76F59045518A881_EDDF3C6F4636D654_OFFSET UNITYSDK_OFFSET(0x9FE8D40)
#define AE2075DD069B6030_E76F59045518A881__CTOR_OFFSET UNITYSDK_OFFSET(0x9FE8A70)

inline static constexpr unsigned int AE2075DD069B6030_E76F59045518A881_TypeDefinitionIndex = 23616;

class AE2075DD069B6030_E76F59045518A881 : public ::System::Object
{
public:
	::AE2075DD069B6030* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::GameSceneAccessor F5F6F215B0F0D216; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE2075DD069B6030_E76F59045518A881__CTOR_OFFSET))(this);
	}

	::System::Void EDDF3C6F4636D654(::System::UInt64 F53C488BAE32CF2B, ::System::Boolean F56452E267C241F0, ::System::UInt32 E60C781D5FF2FD9B, ::miHoYo::HYG::UGCOceanArtAsset* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::miHoYo::HYG::UGCOceanArtAsset*))((::PBYTE)hIl2Cpp + AE2075DD069B6030_E76F59045518A881_EDDF3C6F4636D654_OFFSET))(this, F53C488BAE32CF2B, F56452E267C241F0, E60C781D5FF2FD9B, F01894C7D94557FD);
	}
};
