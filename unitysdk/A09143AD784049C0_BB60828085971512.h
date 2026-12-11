#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ShadowCastingMode.h"
#include "unitysdk/miHoYo/HYG/HYGMaterialMod/DitherSource.h"
#include "unitysdk/miHoYo/HYG/HYGMaterialMod/DitherType.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Renderer; }

#define A09143AD784049C0_BB60828085971512__CTOR_OFFSET UNITYSDK_OFFSET(0x8C2B530)

inline static constexpr unsigned int A09143AD784049C0_BB60828085971512_TypeDefinitionIndex = 2075;

class A09143AD784049C0_BB60828085971512 : public ::System::Object
{
public:
	::UnityEngine::Renderer* B139C40FA156547E; // 0x10
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::HYGMaterialMod::DitherType, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::HYGMaterialMod::DitherSource>*>* E69F35B12B39CE38; // 0x18
	::UnityEngine::Rendering::ShadowCastingMode B2C8FFE404112D2D; // 0x20
	::System::Single ABEF8720C5C0EEAD; // 0x24
	::System::Single BC2349CEBDA6308A; // 0x28
	::System::Single F6922A176C8C3832; // 0x2C
	::System::Single EF9682170CD27955; // 0x30
	::System::Single E67C8E16545B56F7; // 0x34
	::System::Boolean A95C2017490A7FEF; // 0x38
	::System::Boolean B35F9885FBE033D5; // 0x39
	::System::Boolean A0DF5D11B946528F; // 0x3A
	::System::Boolean E3D4FDEFE073737A; // 0x3B

	::System::Void _ctor(::UnityEngine::Renderer* B139C40FA156547E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + A09143AD784049C0_BB60828085971512__CTOR_OFFSET))(this, B139C40FA156547E);
	}
};
