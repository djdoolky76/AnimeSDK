#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace miHoYo::HYG::SceneChange { class ScenePrefabChangeData; }

#define A9484EE20BFBB68B_AC5C718C2D24D22C_OFFSET UNITYSDK_OFFSET(0xCBA2AE0)
#define A9484EE20BFBB68B_AE23970ABAE86698_OFFSET UNITYSDK_OFFSET(0xCBA2C10)
#define A9484EE20BFBB68B_B061DFF1E8EB6DC1_OFFSET UNITYSDK_OFFSET(0xCBA2500)
#define A9484EE20BFBB68B_E102128B27E01B6F_OFFSET UNITYSDK_OFFSET(0xCBA22B0)

inline static constexpr unsigned int A9484EE20BFBB68B_TypeDefinitionIndex = 15518;

class A9484EE20BFBB68B : public ::System::Object
{
public:
	static ::System::Boolean E102128B27E01B6F(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + A9484EE20BFBB68B_E102128B27E01B6F_OFFSET))(E15E6FFE3340D730);
	}

	static ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* B061DFF1E8EB6DC1(::System::UInt32 B7B1DD6A2D7BC6EC, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* AB0A75B44DD6FB80, ::System::Func_2<::System::UInt32, ::miHoYo::HYG::SceneChange::ScenePrefabChangeData*>* AF1E0594423A1E2D)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Func_2<::System::UInt32, ::miHoYo::HYG::SceneChange::ScenePrefabChangeData*>*))((::PBYTE)hIl2Cpp + A9484EE20BFBB68B_B061DFF1E8EB6DC1_OFFSET))(B7B1DD6A2D7BC6EC, AB0A75B44DD6FB80, AF1E0594423A1E2D);
	}

	static ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* AC5C718C2D24D22C(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* E0F84804F360DF5C, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* F5DD2C737B5A788B)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + A9484EE20BFBB68B_AC5C718C2D24D22C_OFFSET))(E0F84804F360DF5C, F5DD2C737B5A788B);
	}

	static ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* AE23970ABAE86698(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + A9484EE20BFBB68B_AE23970ABAE86698_OFFSET))(E15E6FFE3340D730);
	}
};
