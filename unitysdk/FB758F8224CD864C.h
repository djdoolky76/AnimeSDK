#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class AcLog; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define FB758F8224CD864C_BF47388B863C3301_OFFSET UNITYSDK_OFFSET(0xAB09560)
#define FB758F8224CD864C_EA092176A7D48D07_OFFSET UNITYSDK_OFFSET(0xAB09550)
#define FB758F8224CD864C_EA9FD09E129169FD_OFFSET UNITYSDK_OFFSET(0xAB09AE0)
#define FB758F8224CD864C_EECA1B8F1F75FA61_OFFSET UNITYSDK_OFFSET(0xAB09660)
#define FB758F8224CD864C_F1820E4EDFC013A2_OFFSET UNITYSDK_OFFSET(0xAB09960)
#define FB758F8224CD864C_F80D373504F911AF_OFFSET UNITYSDK_OFFSET(0xAB09F90)
#define FB758F8224CD864C_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xAB09410)
#define FB758F8224CD864C_FBDB7FA10B2FB73F_OFFSET UNITYSDK_OFFSET(0xAB09E80)
#define FB758F8224CD864C__CCTOR_OFFSET UNITYSDK_OFFSET(0xAB09E90)
#define FB758F8224CD864C__CTOR_OFFSET UNITYSDK_OFFSET(0xAB095A0)

inline static constexpr unsigned int FB758F8224CD864C_TypeDefinitionIndex = 4102;

class FB758F8224CD864C : public ::System::Object
{
public:
	static ::FB758F8224CD864C** StaticGet_B94A5F293F600AC9()
	{
		return (::FB758F8224CD864C**)Il2CppClass::FromTypeDefinitionIndex(FB758F8224CD864C_TypeDefinitionIndex)->GetStaticField(0xA578, 2);
	}
	// static const ::System::Int32 B094B3DBC6254A79 = 0x14; // 0x0
	// static const ::System::Int32 E88D7504E47F6FA6 = 0x40; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Queue_1<::Proto::AcLog*>*>* B4184CF2B46A88EB; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* EE659B16E64AAD5A; // 0x18
	::System::Int32 EE3CB85392B5160F; // 0x20
	::System::Int32 A3E9C40361B649FB; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB758F8224CD864C__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FB758F8224CD864C__CCTOR_OFFSET))();
	}

	::System::Void F9F7B2FD87445509(::System::UInt32 AADD0D3A1538740E)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FB758F8224CD864C_F9F7B2FD87445509_OFFSET))(this, AADD0D3A1538740E);
	}

	::System::Int32 EA092176A7D48D07()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FB758F8224CD864C_EA092176A7D48D07_OFFSET))(this);
	}

	static ::FB758F8224CD864C* BF47388B863C3301()
	{
		return ((::FB758F8224CD864C*(*)())((::PBYTE)hIl2Cpp + FB758F8224CD864C_BF47388B863C3301_OFFSET))();
	}

	::System::Int32 EECA1B8F1F75FA61(::System::UInt32 AADD0D3A1538740E, ::System::Collections::Generic::ICollection_1<::Proto::AcLog*>* A729875DF9D84702, ::System::Int32 F2B2B9940910252A)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::ICollection_1<::Proto::AcLog*>*, ::System::Int32))((::PBYTE)hIl2Cpp + FB758F8224CD864C_EECA1B8F1F75FA61_OFFSET))(this, AADD0D3A1538740E, A729875DF9D84702, F2B2B9940910252A);
	}

	::System::Void F1820E4EDFC013A2(::System::UInt32 AADD0D3A1538740E, ::System::Int32 A8641AFB2F850245)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + FB758F8224CD864C_F1820E4EDFC013A2_OFFSET))(this, AADD0D3A1538740E, A8641AFB2F850245);
	}

	::System::Void EA9FD09E129169FD(::System::UInt32 A7BEEB01413A4BEE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FB758F8224CD864C_EA9FD09E129169FD_OFFSET))(this, A7BEEB01413A4BEE);
	}

	::System::Void FBDB7FA10B2FB73F(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FB758F8224CD864C_FBDB7FA10B2FB73F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean F80D373504F911AF(::System::UInt32 AADD0D3A1538740E, ::Proto::AcLog* BCE1CFE987C91651)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::AcLog*))((::PBYTE)hIl2Cpp + FB758F8224CD864C_F80D373504F911AF_OFFSET))(this, AADD0D3A1538740E, BCE1CFE987C91651);
	}
};
