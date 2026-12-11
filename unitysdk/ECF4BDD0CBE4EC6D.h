#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BA4E2E332B8A95EA.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/Unity/Mathematics/int3.h"
#include "unitysdk/miHoYo/HYG/LayerStreaming/LayerType.h"

class EFB6EF0C6CB38F24;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::LayerStreaming { class StreamingSource; }

#define ECF4BDD0CBE4EC6D_A0AAE075ADF95115_OFFSET UNITYSDK_OFFSET(0xA2AF540)
#define ECF4BDD0CBE4EC6D_EAF52EC74596157D_OFFSET UNITYSDK_OFFSET(0xA2AF530)
#define ECF4BDD0CBE4EC6D__CTOR_OFFSET UNITYSDK_OFFSET(0xA2AF4D0)

inline static constexpr unsigned int ECF4BDD0CBE4EC6D_TypeDefinitionIndex = 24440;

class ECF4BDD0CBE4EC6D : public ::BA4E2E332B8A95EA
{
public:
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::miHoYo::HYG::LayerStreaming::StreamingSource*, ::Unity::Mathematics::int3>>* FB9EF883B9861292; // 0x60
	::miHoYo::HYG::LayerStreaming::LayerType B7C607164C0DFDB9; // 0x68

	::System::Void _ctor(::miHoYo::HYG::LayerStreaming::LayerType F68450A54BF4A040, ::System::Single B2218913F400679E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LayerStreaming::LayerType, ::System::Single))((::PBYTE)hIl2Cpp + ECF4BDD0CBE4EC6D__CTOR_OFFSET))(this, F68450A54BF4A040, B2218913F400679E);
	}

	::miHoYo::HYG::LayerStreaming::LayerType EAF52EC74596157D()
	{
		return ((::miHoYo::HYG::LayerStreaming::LayerType(*)(::PVOID))((::PBYTE)hIl2Cpp + ECF4BDD0CBE4EC6D_EAF52EC74596157D_OFFSET))(this);
	}

	::System::Void A0AAE075ADF95115(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*& E5E88E163A1E0F53, ::System::Collections::Generic::List_1<::System::UInt32>*& FBD142C2241ACE37, ::System::Collections::Generic::List_1<::System::UInt32>*& AF0A2F1B4F5291B6, ::System::Collections::Generic::IEnumerable_1<::EFB6EF0C6CB38F24*>* F59E75F494636679, ::System::Boolean B2EA29FBA199F1CC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*&, ::System::Collections::Generic::List_1<::System::UInt32>*&, ::System::Collections::Generic::List_1<::System::UInt32>*&, ::System::Collections::Generic::IEnumerable_1<::EFB6EF0C6CB38F24*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + ECF4BDD0CBE4EC6D_A0AAE075ADF95115_OFFSET))(this, E5E88E163A1E0F53, FBD142C2241ACE37, AF0A2F1B4F5291B6, F59E75F494636679, B2EA29FBA199F1CC);
	}
};
