#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/MoleMole/UIHollowChessPieceParticle_AttachPointType.h"
#include "unitysdk/MoleMole/UIHollowChessPieceParticle_TransformType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NINKHLPOGFH_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0xF0822E0)
#define NINKHLPOGFH_IJLDHJNLHLO_OFFSET UNITYSDK_OFFSET(0xF082340)
#define NINKHLPOGFH__CTOR_OFFSET UNITYSDK_OFFSET(0xF0823B0)

inline static constexpr unsigned int NINKHLPOGFH_TypeDefinitionIndex = 41599;

class NINKHLPOGFH : public ::System::Object
{
public:
	::System::String* PNMFOKAHPHG; // 0x10
	::MoleMole::UIHollowChessPieceParticle_TransformType KKLPFFBLJFM; // 0x18
	::System::Boolean HPJAJLJEOJL; // 0x1C
	::System::Boolean OICAPKINGMN; // 0x1D
	::System::Byte _padding0[0x2];
	::MoleMole::UIHollowChessPieceParticle_AttachPointType LFIFALKGEFI; // 0x20
	::System::Nullable_1<::Foundation::Unreal::FTransform> LFPEEBIIIAP; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NINKHLPOGFH__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NINKHLPOGFH_BEFORERECYCLE_OFFSET))(this);
	}

	::System::UInt32 IJLDHJNLHLO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NINKHLPOGFH_IJLDHJNLHLO_OFFSET))(this);
	}
};
