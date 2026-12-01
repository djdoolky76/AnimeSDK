#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace NapFire::Diagnostics { class PerformanceTextureInfo; }
namespace System { template <typename T> class Comparison_1; }

#define NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D72E180)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D72E1C0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER___C__SNAPSHOT_B__25_0_OFFSET UNITYSDK_OFFSET(0x1D72E1D0)

namespace NapFire::Diagnostics
{
	inline static constexpr unsigned int PerformanceHelper___c_TypeDefinitionIndex = 18188;

	class PerformanceHelper___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::NapFire::Diagnostics::PerformanceTextureInfo*>** StaticGet___9__25_0()
		{
			return (::System::Comparison_1<::NapFire::Diagnostics::PerformanceTextureInfo*>**)Il2CppClass::FromTypeDefinitionIndex(PerformanceHelper___c_TypeDefinitionIndex)->GetStaticField(0x7B20);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PerformanceHelper___c_TypeDefinitionIndex)->GetStaticField(0x7B28);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _Snapshot_b__25_0(::NapFire::Diagnostics::PerformanceTextureInfo* a, ::NapFire::Diagnostics::PerformanceTextureInfo* b)
		{
			return ((::System::Int32(*)(::PVOID, ::NapFire::Diagnostics::PerformanceTextureInfo*, ::NapFire::Diagnostics::PerformanceTextureInfo*))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEHELPER___C__SNAPSHOT_B__25_0_OFFSET))(this, a, b);
		}
	};
}
