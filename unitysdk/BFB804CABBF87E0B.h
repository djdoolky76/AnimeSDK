#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F72F67C94A092766.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/NpcActionSpace/ActionSpaceFailure.h"
#include "unitysdk/miHoYo/HYG/BlockTerrainTag.h"
#include "unitysdk/miHoYo/HYG/EWeather.h"

namespace System { class String; }

#define BFB804CABBF87E0B_B2AD75593946B919_OFFSET UNITYSDK_OFFSET(0xCA9C570)
#define BFB804CABBF87E0B_E8FA3FA4747829BF_OFFSET UNITYSDK_OFFSET(0xCA9C740)
#define BFB804CABBF87E0B__CTOR_OFFSET UNITYSDK_OFFSET(0xCA63EA0)

inline static constexpr unsigned int BFB804CABBF87E0B_TypeDefinitionIndex = 1602;

struct alignas(8) BFB804CABBF87E0B
{
	::miHoYo::HYG::DataSharing::NpcActionSpace::ActionSpaceFailure A425CDA8E22D8B91; // 0x10
	::System::Single F74D15A065EA3205; // 0x14
	::System::Single B8697E30EF8C20D4; // 0x18
	::UnityEngine::Vector3 EC35CB5D54792040; // 0x1C
	::System::Single BC27FBD8A961EE97; // 0x28
	::System::Byte _padding0[0x4];
	::F72F67C94A092766 F44212C246CA11E7; // 0x30
	::System::Single F0DD6BE842B38DD1; // 0x70
	::System::Nullable_1<::miHoYo::HYG::BlockTerrainTag> E874EC38632565F5; // 0x74
	::System::Nullable_1<::miHoYo::HYG::EWeather> E1908B1AB69F6C3E; // 0x78

	::System::Void _ctor(::miHoYo::HYG::DataSharing::NpcActionSpace::ActionSpaceFailure ABF0A19B81CAB3C5, ::System::Single AD4685B9D31C01D3, ::System::Single E44A6DB214FAFE2D, ::UnityEngine::Vector3 EC8E073379BE7CEB, ::System::Single A958BCFF5912D52E, ::F72F67C94A092766 B5490E4AE8588238, ::System::Single AA0B2B2CF4F67A26, ::System::Nullable_1<::miHoYo::HYG::BlockTerrainTag> AACBCCDBF794BD8F, ::System::Nullable_1<::miHoYo::HYG::EWeather> B6B58240409990C8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::NpcActionSpace::ActionSpaceFailure, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::F72F67C94A092766, ::System::Single, ::System::Nullable_1<::miHoYo::HYG::BlockTerrainTag>, ::System::Nullable_1<::miHoYo::HYG::EWeather>))((::PBYTE)hIl2Cpp + BFB804CABBF87E0B__CTOR_OFFSET))(this, ABF0A19B81CAB3C5, AD4685B9D31C01D3, E44A6DB214FAFE2D, EC8E073379BE7CEB, A958BCFF5912D52E, B5490E4AE8588238, AA0B2B2CF4F67A26, AACBCCDBF794BD8F, B6B58240409990C8);
	}

	::System::String* B2AD75593946B919()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFB804CABBF87E0B_B2AD75593946B919_OFFSET))(this);
	}

	::System::Boolean E8FA3FA4747829BF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFB804CABBF87E0B_E8FA3FA4747829BF_OFFSET))(this);
	}
};
