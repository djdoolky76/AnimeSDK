#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Attribute; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define UNITY_BURST_BURSTCOMPILER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B2E270)
#define UNITY_BURST_BURSTCOMPILER___C__COMPILE_B__22_0_OFFSET UNITYSDK_OFFSET(0x14B2E2A0)
#define UNITY_BURST_BURSTCOMPILER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14B2E290)

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstCompiler___c_TypeDefinitionIndex = 60866;

	class BurstCompiler___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BurstCompiler___c_TypeDefinitionIndex)->GetStaticField(0x27878, 2);
		}
		static ::System::Func_2<::System::Attribute*, ::System::Boolean>** StaticGet___9__22_0()
		{
			return (::System::Func_2<::System::Attribute*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BurstCompiler___c_TypeDefinitionIndex)->GetStaticField(0x27880, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _Compile_b__22_0(::System::Attribute* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Attribute*))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER___C__COMPILE_B__22_0_OFFSET))(this, F26414C46C419C55);
		}
	};
}
