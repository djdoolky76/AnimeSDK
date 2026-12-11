#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BA4E2E332B8A95EA.h"
#include "unitysdk/miHoYo/HYG/LayerStreaming/LayerType.h"

class EFB6EF0C6CB38F24;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define B42CA24F8A499A5E_A0AAE075ADF95115_OFFSET UNITYSDK_OFFSET(0xCBC9BF0)
#define B42CA24F8A499A5E_B8499257A208E86F_OFFSET UNITYSDK_OFFSET(0xCBCA810)
#define B42CA24F8A499A5E_BD591821124E62B6_OFFSET UNITYSDK_OFFSET(0xCBCA6F0)
#define B42CA24F8A499A5E_EAF52EC74596157D_OFFSET UNITYSDK_OFFSET(0xCBC9930)
#define B42CA24F8A499A5E_F3E2DDE1A630AC90_OFFSET UNITYSDK_OFFSET(0xCBC9940)
#define B42CA24F8A499A5E__CTOR_OFFSET UNITYSDK_OFFSET(0xCBC9A50)

inline static constexpr unsigned int B42CA24F8A499A5E_TypeDefinitionIndex = 15583;

class B42CA24F8A499A5E : public ::BA4E2E332B8A95EA
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::EFB6EF0C6CB38F24*>* E153EAC3D5AF4E51; // 0x60
	::System::Collections::Generic::HashSet_1<::System::UInt32>* B9E84DB1FF876B88; // 0x68
	::System::Collections::Generic::HashSet_1<::System::UInt32>* B30AAA845882EE79; // 0x70
	::miHoYo::HYG::LayerStreaming::LayerType B7C607164C0DFDB9; // 0x78

	::System::Void _ctor(::miHoYo::HYG::LayerStreaming::LayerType F68450A54BF4A040, ::System::Single B2218913F400679E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LayerStreaming::LayerType, ::System::Single))((::PBYTE)hIl2Cpp + B42CA24F8A499A5E__CTOR_OFFSET))(this, F68450A54BF4A040, B2218913F400679E);
	}

	::miHoYo::HYG::LayerStreaming::LayerType EAF52EC74596157D()
	{
		return ((::miHoYo::HYG::LayerStreaming::LayerType(*)(::PVOID))((::PBYTE)hIl2Cpp + B42CA24F8A499A5E_EAF52EC74596157D_OFFSET))(this);
	}

	::System::Void F3E2DDE1A630AC90()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B42CA24F8A499A5E_F3E2DDE1A630AC90_OFFSET))(this);
	}

	::System::Void A0AAE075ADF95115(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*& E5E88E163A1E0F53, ::System::Collections::Generic::List_1<::System::UInt32>*& FBD142C2241ACE37, ::System::Collections::Generic::List_1<::System::UInt32>*& AF0A2F1B4F5291B6, ::System::Collections::Generic::IEnumerable_1<::EFB6EF0C6CB38F24*>* F59E75F494636679, ::System::Boolean B2EA29FBA199F1CC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*&, ::System::Collections::Generic::List_1<::System::UInt32>*&, ::System::Collections::Generic::List_1<::System::UInt32>*&, ::System::Collections::Generic::IEnumerable_1<::EFB6EF0C6CB38F24*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + B42CA24F8A499A5E_A0AAE075ADF95115_OFFSET))(this, E5E88E163A1E0F53, FBD142C2241ACE37, AF0A2F1B4F5291B6, F59E75F494636679, B2EA29FBA199F1CC);
	}

	::System::Void BD591821124E62B6(::System::UInt32 FC9F89415F14572F, ::EFB6EF0C6CB38F24* B92E6CDC1BBEE947)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::EFB6EF0C6CB38F24*))((::PBYTE)hIl2Cpp + B42CA24F8A499A5E_BD591821124E62B6_OFFSET))(this, FC9F89415F14572F, B92E6CDC1BBEE947);
	}

	::System::Void B8499257A208E86F(::System::UInt32 FC9F89415F14572F)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B42CA24F8A499A5E_B8499257A208E86F_OFFSET))(this, FC9F89415F14572F);
	}
};
