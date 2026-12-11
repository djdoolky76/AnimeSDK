#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

#define SYSTEM_MARVIN_BLOCK_OFFSET UNITYSDK_OFFSET(0x142E1890)
#define SYSTEM_MARVIN_COMPUTEHASH32_1_OFFSET UNITYSDK_OFFSET(0x142E1900)
#define SYSTEM_MARVIN_COMPUTEHASH32_OFFSET UNITYSDK_OFFSET(0x142E14C0)
#define SYSTEM_MARVIN_GENERATESEED_OFFSET UNITYSDK_OFFSET(0x142E14B0)
#define SYSTEM_MARVIN_GET_DEFAULTSEED_OFFSET UNITYSDK_OFFSET(0x142E1850)
#define SYSTEM_MARVIN__CCTOR_OFFSET UNITYSDK_OFFSET(0x142E1880)
#define SYSTEM_MARVIN__ROTL_OFFSET UNITYSDK_OFFSET(0x142E18F0)

namespace System
{
	inline static constexpr unsigned int Marvin_TypeDefinitionIndex = 42796;

	class Marvin : public ::System::Object
	{
	public:
		static ::System::UInt64* StaticGet__DefaultSeed_k__BackingField()
		{
			return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(Marvin_TypeDefinitionIndex)->GetStaticField(0xA698, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_MARVIN__CCTOR_OFFSET))();
		}

		static ::System::UInt64 GenerateSeed()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + SYSTEM_MARVIN_GENERATESEED_OFFSET))();
		}

		static ::System::Int32 ComputeHash32(::System::Byte& AB86B43DFE29D347, ::System::Int32 A8641AFB2F850245, ::System::UInt64 F6BDF3851264A20F)
		{
			return ((::System::Int32(*)(::System::Byte&, ::System::Int32, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_MARVIN_COMPUTEHASH32_OFFSET))(AB86B43DFE29D347, A8641AFB2F850245, F6BDF3851264A20F);
		}

		static ::System::UInt64 get_DefaultSeed()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + SYSTEM_MARVIN_GET_DEFAULTSEED_OFFSET))();
		}

		static ::System::Void Block(::System::UInt32& E247963BBEC544DF, ::System::UInt32& A3670087786101B4)
		{
			return ((::System::Void(*)(::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + SYSTEM_MARVIN_BLOCK_OFFSET))(E247963BBEC544DF, A3670087786101B4);
		}

		static ::System::UInt32 _rotl(::System::UInt32 E195662459BB85EA, ::System::Int32 B52D16DC316D71C2)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_MARVIN__ROTL_OFFSET))(E195662459BB85EA, B52D16DC316D71C2);
		}

		static ::System::Int32 ComputeHash32_1(::System::ReadOnlySpan_1<::System::Byte> AB86B43DFE29D347, ::System::UInt64 F6BDF3851264A20F)
		{
			return ((::System::Int32(*)(::System::ReadOnlySpan_1<::System::Byte>, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_MARVIN_COMPUTEHASH32_1_OFFSET))(AB86B43DFE29D347, F6BDF3851264A20F);
		}
	};
}
