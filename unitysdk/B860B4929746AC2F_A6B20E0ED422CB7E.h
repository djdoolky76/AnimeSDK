#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CurioShopGoodsData; }
namespace System { template <typename T> class Action_1; }

#define B860B4929746AC2F_A6B20E0ED422CB7E_FEB24FEF859C2A06_OFFSET UNITYSDK_OFFSET(0xD4C3600)
#define B860B4929746AC2F_A6B20E0ED422CB7E__CTOR_OFFSET UNITYSDK_OFFSET(0xD4C1A50)

inline static constexpr unsigned int B860B4929746AC2F_A6B20E0ED422CB7E_TypeDefinitionIndex = 18748;

class B860B4929746AC2F_A6B20E0ED422CB7E : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_A6B20E0ED422CB7E__CTOR_OFFSET))(this);
	}

	::System::Void FEB24FEF859C2A06(::System::Int32 EFF6FE5826549D43, ::Proto::CurioShopGoodsData* FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::Proto::CurioShopGoodsData*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_A6B20E0ED422CB7E_FEB24FEF859C2A06_OFFSET))(this, EFF6FE5826549D43, FFBE49A82BA1ACC4);
	}
};
