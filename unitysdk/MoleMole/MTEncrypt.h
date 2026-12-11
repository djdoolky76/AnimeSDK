#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_MTENCRYPT_CHECK_OFFSET UNITYSDK_OFFSET(0xB9EF560)
#define MOLEMOLE_MTENCRYPT_INIT_OFFSET UNITYSDK_OFFSET(0xB9EF610)
#define MOLEMOLE_MTENCRYPT_NEXT_OFFSET UNITYSDK_OFFSET(0xB9EF7B0)
#define MOLEMOLE_MTENCRYPT__CCTOR_OFFSET UNITYSDK_OFFSET(0xB9EF1D0)
#define MOLEMOLE_MTENCRYPT__CTOR_OFFSET UNITYSDK_OFFSET(0xB9EF1F0)
#define MOLEMOLE_MTENCRYPT__REFILL_LOWER_OFFSET UNITYSDK_OFFSET(0xB9EF970)
#define MOLEMOLE_MTENCRYPT__REFILL_UPPER_OFFSET UNITYSDK_OFFSET(0xB9EF260)

namespace MoleMole
{
	inline static constexpr unsigned int MTEncrypt_TypeDefinitionIndex = 1128;

	class MTEncrypt : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_mx()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MTEncrypt_TypeDefinitionIndex)->GetStaticField(0x819C, 1);
		}
		static ::System::Int32* StaticGet_nx()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MTEncrypt_TypeDefinitionIndex)->GetStaticField(0x81A0, 1);
		}
		::Il2CppArray<::System::UInt64>* ax; // 0x10
		::System::Int32 idx; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MTENCRYPT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MTENCRYPT__CTOR_OFFSET))(this);
		}

		::System::Void _Refill_upper()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MTENCRYPT__REFILL_UPPER_OFFSET))(this);
		}

		::System::Void init(::System::UInt64 F6BDF3851264A20F)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MOLEMOLE_MTENCRYPT_INIT_OFFSET))(this, F6BDF3851264A20F);
		}

		::System::UInt64 Check(::System::UInt64 E3A45E731979BD65)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MOLEMOLE_MTENCRYPT_CHECK_OFFSET))(this, E3A45E731979BD65);
		}

		::System::UInt64 next()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MTENCRYPT_NEXT_OFFSET))(this);
		}

		::System::Void _Refill_lower()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MTENCRYPT__REFILL_LOWER_OFFSET))(this);
		}
	};
}
