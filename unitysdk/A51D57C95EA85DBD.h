#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/WeatherExtendType.h"

class BE7E2CDA51C686B7;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A51D57C95EA85DBD_AE9744BC261EB25A_OFFSET UNITYSDK_OFFSET(0xBAACE80)
#define A51D57C95EA85DBD_E179EEAAAFCF2A48_OFFSET UNITYSDK_OFFSET(0xBAACC70)
#define A51D57C95EA85DBD_EC8C9CAE95A39D1E_OFFSET UNITYSDK_OFFSET(0xBAACF20)
#define A51D57C95EA85DBD_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xBAACC80)
#define A51D57C95EA85DBD__CTOR_OFFSET UNITYSDK_OFFSET(0xBAACDB0)

inline static constexpr unsigned int A51D57C95EA85DBD_TypeDefinitionIndex = 9828;

class A51D57C95EA85DBD
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* F380CC26F6BCF72B; // 0x18
	::BE7E2CDA51C686B7* A48B83527C9F05CB; // 0x20
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::Proto::WeatherExtendType>*>* B7ABF9EC16DBC3CC; // 0x28
	::System::Boolean AD199198E3AF8B04; // 0x30
	::System::Byte _padding0[0x3];
	::System::UInt32 EFEE19DFA840D2AC; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A51D57C95EA85DBD__CTOR_OFFSET))(this);
	}

	::System::Void E179EEAAAFCF2A48()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A51D57C95EA85DBD_E179EEAAAFCF2A48_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A51D57C95EA85DBD_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void AE9744BC261EB25A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A51D57C95EA85DBD_AE9744BC261EB25A_OFFSET))(this);
	}

	::System::Void EC8C9CAE95A39D1E(::BE7E2CDA51C686B7* F8ADCE8BD1F9AA03, ::System::UInt32 FBE7BAA3636FA932, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>* FBB327594A462F7D, ::System::Boolean BEFCF8BACF487902)
	{
		return ((::System::Void(*)(::PVOID, ::BE7E2CDA51C686B7*, ::System::UInt32, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + A51D57C95EA85DBD_EC8C9CAE95A39D1E_OFFSET))(this, F8ADCE8BD1F9AA03, FBE7BAA3636FA932, FBB327594A462F7D, BEFCF8BACF487902);
	}
};
