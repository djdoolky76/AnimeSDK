#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/QQShakeType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define E54C7C2AEC0B38D5_AE23970ABAE86698_OFFSET UNITYSDK_OFFSET(0xCDAA3E0)
#define E54C7C2AEC0B38D5_B468C0F47D4300CB_OFFSET UNITYSDK_OFFSET(0xCDAB040)
#define E54C7C2AEC0B38D5_BA041B79FC042123_OFFSET UNITYSDK_OFFSET(0xCDAB3A0)
#define E54C7C2AEC0B38D5_BD2466C8CC833466_OFFSET UNITYSDK_OFFSET(0xCDAA020)
#define E54C7C2AEC0B38D5_E95718D90788CF56_OFFSET UNITYSDK_OFFSET(0xCDAB2C0)
#define E54C7C2AEC0B38D5_FB1F5E3E9758F60F_OFFSET UNITYSDK_OFFSET(0xCDAA230)
#define E54C7C2AEC0B38D5__CCTOR_OFFSET UNITYSDK_OFFSET(0xCDAAD60)

inline static constexpr unsigned int E54C7C2AEC0B38D5_TypeDefinitionIndex = 16249;

class E54C7C2AEC0B38D5 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>** StaticGet_BE5EC3B4739CD9D4()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(E54C7C2AEC0B38D5_TypeDefinitionIndex)->GetStaticField(0x102E0, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>** StaticGet_A90AEEB93A0C451D()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(E54C7C2AEC0B38D5_TypeDefinitionIndex)->GetStaticField(0x102E8, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>** StaticGet_EB00C8173A38C893()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(E54C7C2AEC0B38D5_TypeDefinitionIndex)->GetStaticField(0x102F0, 2);
	}
	// static const ::System::UInt32 ED5CBE866014C356 = 0x0; // 0x0
	// static const ::System::UInt32 BEE06F98BDC645CC = 0xFFFFFFFF; // 0x0
	// static const ::System::UInt32 EE67B36A7289B12F = 0x0; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E54C7C2AEC0B38D5__CCTOR_OFFSET))();
	}

	static ::System::String* BD2466C8CC833466(::System::UInt32 ED3F497879AF2CC0)
	{
		return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + E54C7C2AEC0B38D5_BD2466C8CC833466_OFFSET))(ED3F497879AF2CC0);
	}

	static ::System::Boolean FB1F5E3E9758F60F(::System::UInt32 B02D9A54DB0AAF1A, ::System::UInt32& EF226163A9D7AE1B)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + E54C7C2AEC0B38D5_FB1F5E3E9758F60F_OFFSET))(B02D9A54DB0AAF1A, EF226163A9D7AE1B);
	}

	static ::System::UInt32 B468C0F47D4300CB(::System::UInt32 EF226163A9D7AE1B, ::miHoYo::HYG::QQShakeType EEE0E0848C371A82)
	{
		return ((::System::UInt32(*)(::System::UInt32, ::miHoYo::HYG::QQShakeType))((::PBYTE)hIl2Cpp + E54C7C2AEC0B38D5_B468C0F47D4300CB_OFFSET))(EF226163A9D7AE1B, EEE0E0848C371A82);
	}

	static ::System::String* E95718D90788CF56(::System::UInt32 ED3F497879AF2CC0)
	{
		return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + E54C7C2AEC0B38D5_E95718D90788CF56_OFFSET))(ED3F497879AF2CC0);
	}

	static ::System::Void BA041B79FC042123()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E54C7C2AEC0B38D5_BA041B79FC042123_OFFSET))();
	}

	static ::System::UInt32 AE23970ABAE86698(::System::UInt32 B02D9A54DB0AAF1A)
	{
		return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + E54C7C2AEC0B38D5_AE23970ABAE86698_OFFSET))(B02D9A54DB0AAF1A);
	}
};
