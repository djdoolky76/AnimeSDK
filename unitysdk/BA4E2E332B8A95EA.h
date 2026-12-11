#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/Unity/Mathematics/int3.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Unity/Mathematics/float3.h"

class EBC5ACA9A39442E3;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::LayerStreaming { class StreamingSource; }

#define BA4E2E332B8A95EA_A0644C8CEEB54E73_OFFSET UNITYSDK_OFFSET(0x863E090)
#define BA4E2E332B8A95EA_A1AD5949DF08A3C8_OFFSET UNITYSDK_OFFSET(0x863D570)
#define BA4E2E332B8A95EA_AF39690A66265280_OFFSET UNITYSDK_OFFSET(0x863D620)
#define BA4E2E332B8A95EA_B1EB6CB69C87525D_OFFSET UNITYSDK_OFFSET(0x863DC20)
#define BA4E2E332B8A95EA_E7EC7EC4E7A2AFE0_OFFSET UNITYSDK_OFFSET(0x863D460)
#define BA4E2E332B8A95EA_E9B8395E99DDE70F_OFFSET UNITYSDK_OFFSET(0x863DA70)
#define BA4E2E332B8A95EA_EC8C9CAE95A39D1E_OFFSET UNITYSDK_OFFSET(0x863DFE0)
#define BA4E2E332B8A95EA_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0x863DCD0)
#define BA4E2E332B8A95EA_FBAEE30DF21EAB03_OFFSET UNITYSDK_OFFSET(0x863D770)
#define BA4E2E332B8A95EA_FBB7D5B3FF16EE8D_OFFSET UNITYSDK_OFFSET(0x863D610)
#define BA4E2E332B8A95EA_FBF7D9A37660CB7A_OFFSET UNITYSDK_OFFSET(0x863DEA0)
#define BA4E2E332B8A95EA_FEFD1B5F0461C3AA_OFFSET UNITYSDK_OFFSET(0x863D750)
#define BA4E2E332B8A95EA__CTOR_OFFSET UNITYSDK_OFFSET(0x863D8B0)

inline static constexpr unsigned int BA4E2E332B8A95EA_TypeDefinitionIndex = 251;

class BA4E2E332B8A95EA : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* BB837FA4734EA251; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* B1AB63C4861447BF; // 0x18
	::System::Collections::Generic::HashSet_1<::System::UInt32>* ED429A7164D57EB1; // 0x20
	::EBC5ACA9A39442E3* BFEDAC4122ADF44A; // 0x28
	::System::Collections::Generic::List_1<::System::UInt32>* BCFDC6E0A0E8F698; // 0x30
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::LayerStreaming::StreamingSource*, ::Unity::Mathematics::int3>* B5E14746F4570769; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::ValueTuple_3<::System::Int32, ::miHoYo::HYG::LayerStreaming::StreamingSource*, ::System::Int32>>* AF695661572891FD; // 0x40
	::miHoYo::HYG::LayerStreaming::StreamingSource* AD934E2923D9DEBE; // 0x48
	::UnityEngine::Vector3 E4C1A8BDC3181C1C; // 0x50
	::System::Single A0CA087B4436A3BE; // 0x5C

	::System::Void _ctor(::System::Single B2218913F400679E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BA4E2E332B8A95EA__CTOR_OFFSET))(this, B2218913F400679E);
	}

	::System::Void E7EC7EC4E7A2AFE0(::miHoYo::HYG::LayerStreaming::StreamingSource* FF234AD3F764F6AB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LayerStreaming::StreamingSource*))((::PBYTE)hIl2Cpp + BA4E2E332B8A95EA_E7EC7EC4E7A2AFE0_OFFSET))(this, FF234AD3F764F6AB);
	}

	::System::Void A1AD5949DF08A3C8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA4E2E332B8A95EA_A1AD5949DF08A3C8_OFFSET))(this);
	}

	::System::Single FBB7D5B3FF16EE8D()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BA4E2E332B8A95EA_FBB7D5B3FF16EE8D_OFFSET))(this);
	}

	::System::Void AF39690A66265280(::miHoYo::HYG::LayerStreaming::StreamingSource* FF234AD3F764F6AB, ::Unity::Mathematics::float3 E344739F61CE9B5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LayerStreaming::StreamingSource*, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + BA4E2E332B8A95EA_AF39690A66265280_OFFSET))(this, FF234AD3F764F6AB, E344739F61CE9B5B);
	}

	::System::Int32 FEFD1B5F0461C3AA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BA4E2E332B8A95EA_FEFD1B5F0461C3AA_OFFSET))(this);
	}

	::Unity::Mathematics::int3 FBAEE30DF21EAB03(::UnityEngine::Vector3 A1B6624EDD6BB55A)
	{
		return ((::Unity::Mathematics::int3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BA4E2E332B8A95EA_FBAEE30DF21EAB03_OFFSET))(this, A1B6624EDD6BB55A);
	}

	::System::Boolean E9B8395E99DDE70F(::Unity::Mathematics::float3& E9B0D312D0999C8E)
	{
		return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::float3&))((::PBYTE)hIl2Cpp + BA4E2E332B8A95EA_E9B8395E99DDE70F_OFFSET))(this, E9B0D312D0999C8E);
	}

	::System::Void B1EB6CB69C87525D(::EBC5ACA9A39442E3* B1820394AD8A085A)
	{
		return ((::System::Void(*)(::PVOID, ::EBC5ACA9A39442E3*))((::PBYTE)hIl2Cpp + BA4E2E332B8A95EA_B1EB6CB69C87525D_OFFSET))(this, B1820394AD8A085A);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA4E2E332B8A95EA_EEC32A73BEA7FF1C_OFFSET))(this);
	}

	::System::Void FBF7D9A37660CB7A(::miHoYo::HYG::LayerStreaming::StreamingSource* FF234AD3F764F6AB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LayerStreaming::StreamingSource*))((::PBYTE)hIl2Cpp + BA4E2E332B8A95EA_FBF7D9A37660CB7A_OFFSET))(this, FF234AD3F764F6AB);
	}

	::System::Void EC8C9CAE95A39D1E(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BA4E2E332B8A95EA_EC8C9CAE95A39D1E_OFFSET))(this, E137857F053F828C);
	}

	::System::Void A0644C8CEEB54E73(::UnityEngine::Vector3 ECA2AC68078DFAF8)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BA4E2E332B8A95EA_A0644C8CEEB54E73_OFFSET))(this, ECA2AC68078DFAF8);
	}
};
