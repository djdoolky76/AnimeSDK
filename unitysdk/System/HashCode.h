#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define SYSTEM_HASHCODE_ADD_1_OFFSET UNITYSDK_OFFSET(0x141B8390)
#define SYSTEM_HASHCODE_EQUALS_OFFSET UNITYSDK_OFFSET(0x141B7FF0)
#define SYSTEM_HASHCODE_GENERATEGLOBALSEED_OFFSET UNITYSDK_OFFSET(0x141B7F40)
#define SYSTEM_HASHCODE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x141B82F0)
#define SYSTEM_HASHCODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x141B7F80)
#define SYSTEM_HASHCODE_MIXEMPTYSTATE_OFFSET UNITYSDK_OFFSET(0x141B8280)
#define SYSTEM_HASHCODE_MIXFINAL_OFFSET UNITYSDK_OFFSET(0x141B8050)
#define SYSTEM_HASHCODE_MIXSTATE_OFFSET UNITYSDK_OFFSET(0x141B8570)
#define SYSTEM_HASHCODE_QUEUEROUND_OFFSET UNITYSDK_OFFSET(0x141B8350)
#define SYSTEM_HASHCODE_ROL_OFFSET UNITYSDK_OFFSET(0x141B7F70)
#define SYSTEM_HASHCODE_ROUND_OFFSET UNITYSDK_OFFSET(0x141B82B0)
#define SYSTEM_HASHCODE_TOHASHCODE_OFFSET UNITYSDK_OFFSET(0x141B8080)
#define SYSTEM_HASHCODE__CCTOR_OFFSET UNITYSDK_OFFSET(0x141B7F10)

namespace System
{
	inline static constexpr unsigned int HashCode_TypeDefinitionIndex = 42013;

	struct alignas(4) HashCode
	{
		static ::System::UInt32* StaticGet_s_seed()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(HashCode_TypeDefinitionIndex)->GetStaticField(0x9C98, 1);
		}
		::System::UInt32 _v1; // 0x10
		::System::UInt32 _v2; // 0x14
		::System::UInt32 _v3; // 0x18
		::System::UInt32 _v4; // 0x1C
		::System::UInt32 _queue1; // 0x20
		::System::UInt32 _queue2; // 0x24
		::System::UInt32 _queue3; // 0x28
		::System::UInt32 _length; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_HASHCODE__CCTOR_OFFSET))();
		}

		static ::System::UInt32 Rol(::System::UInt32 E195662459BB85EA, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_HASHCODE_ROL_OFFSET))(E195662459BB85EA, A8641AFB2F850245);
		}

		static ::System::Void Initialize(::System::UInt32& A718FDDE4D3BD62B, ::System::UInt32& B252C70A3367EFB3, ::System::UInt32& F566F7EFF557914A, ::System::UInt32& EE772DF2AA4AFA3F)
		{
			return ((::System::Void(*)(::System::UInt32&, ::System::UInt32&, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + SYSTEM_HASHCODE_INITIALIZE_OFFSET))(A718FDDE4D3BD62B, B252C70A3367EFB3, F566F7EFF557914A, EE772DF2AA4AFA3F);
		}

		static ::System::UInt32 GenerateGlobalSeed()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + SYSTEM_HASHCODE_GENERATEGLOBALSEED_OFFSET))();
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_HASHCODE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::System::UInt32 MixFinal(::System::UInt32 A558629AC86B2EC8)
		{
			return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_HASHCODE_MIXFINAL_OFFSET))(A558629AC86B2EC8);
		}

		::System::Int32 ToHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_HASHCODE_TOHASHCODE_OFFSET))(this);
		}

		static ::System::UInt32 Round(::System::UInt32 A558629AC86B2EC8, ::System::UInt32 ED98CF975E7FF3B0)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_HASHCODE_ROUND_OFFSET))(A558629AC86B2EC8, ED98CF975E7FF3B0);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_HASHCODE_GETHASHCODE_OFFSET))(this);
		}

		static ::System::UInt32 QueueRound(::System::UInt32 A558629AC86B2EC8, ::System::UInt32 BE18C588CB26B9BD)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_HASHCODE_QUEUEROUND_OFFSET))(A558629AC86B2EC8, BE18C588CB26B9BD);
		}

		static ::System::UInt32 MixEmptyState()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + SYSTEM_HASHCODE_MIXEMPTYSTATE_OFFSET))();
		}

		::System::Void Add_1(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_HASHCODE_ADD_1_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::UInt32 MixState(::System::UInt32 A718FDDE4D3BD62B, ::System::UInt32 B252C70A3367EFB3, ::System::UInt32 F566F7EFF557914A, ::System::UInt32 EE772DF2AA4AFA3F)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_HASHCODE_MIXSTATE_OFFSET))(A718FDDE4D3BD62B, B252C70A3367EFB3, F566F7EFF557914A, EE772DF2AA4AFA3F);
		}
	};
}
