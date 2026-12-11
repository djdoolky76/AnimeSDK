#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EffectLoadResult.h"

class E439BF1A21212A9D_BB8EB4BE9EB4178C;
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Action_4; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }

#define E439BF1A21212A9D_A0C509444D86D076_OFFSET UNITYSDK_OFFSET(0x881B1B0)
#define E439BF1A21212A9D_AE9B36DBB51C4718_OFFSET UNITYSDK_OFFSET(0x881AD20)
#define E439BF1A21212A9D_B80FB24C11A253F2_OFFSET UNITYSDK_OFFSET(0x881A730)
#define E439BF1A21212A9D_E80AEF970A8886C3_OFFSET UNITYSDK_OFFSET(0x881AC10)
#define E439BF1A21212A9D_E9704F0AE7A959E9_OFFSET UNITYSDK_OFFSET(0x881AAB0)
#define E439BF1A21212A9D_EF941743D42DEA26_OFFSET UNITYSDK_OFFSET(0x881A5B0)
#define E439BF1A21212A9D_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x881B300)
#define E439BF1A21212A9D__CTOR_OFFSET UNITYSDK_OFFSET(0x881ACE0)

inline static constexpr unsigned int E439BF1A21212A9D_TypeDefinitionIndex = 19306;

class E439BF1A21212A9D : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* E16AA0D54B0FAC8E; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E439BF1A21212A9D__CTOR_OFFSET))(this);
	}

	::UnityEngine::GameObject* EF941743D42DEA26(::System::String* F0AEDE923F33A101, ::System::UInt32& E6AA0B4C3B367043)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::String*, ::System::UInt32&))((::PBYTE)hIl2Cpp + E439BF1A21212A9D_EF941743D42DEA26_OFFSET))(this, F0AEDE923F33A101, E6AA0B4C3B367043);
	}

	::System::Void B80FB24C11A253F2(::System::String* F0AEDE923F33A101, ::System::UInt32 FACD45542242DFC4, ::System::Action_4<::System::UInt32, ::miHoYo::HYG::EffectLoadResult, ::UnityEngine::GameObject*, ::System::UInt32>* EF174816267C8F35)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32, ::System::Action_4<::System::UInt32, ::miHoYo::HYG::EffectLoadResult, ::UnityEngine::GameObject*, ::System::UInt32>*))((::PBYTE)hIl2Cpp + E439BF1A21212A9D_B80FB24C11A253F2_OFFSET))(this, F0AEDE923F33A101, FACD45542242DFC4, EF174816267C8F35);
	}

	::System::Void E9704F0AE7A959E9(::UnityEngine::GameObject* BE688BEEBC74A929, ::System::UInt32 E6AA0B4C3B367043, ::System::Boolean B9311612D639ADA1)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + E439BF1A21212A9D_E9704F0AE7A959E9_OFFSET))(this, BE688BEEBC74A929, E6AA0B4C3B367043, B9311612D639ADA1);
	}

	::System::Boolean E80AEF970A8886C3(::System::UInt32 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E439BF1A21212A9D_E80AEF970A8886C3_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void AE9B36DBB51C4718(::E439BF1A21212A9D_BB8EB4BE9EB4178C* AD454D5519FE2630, ::System::UInt32 FACD45542242DFC4, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::E439BF1A21212A9D_BB8EB4BE9EB4178C*, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + E439BF1A21212A9D_AE9B36DBB51C4718_OFFSET))(this, AD454D5519FE2630, FACD45542242DFC4, B43ACA30C7AD4716, E60C781D5FF2FD9B, E6305A864FEE47A4);
	}

	::System::Void A0C509444D86D076(::System::UInt32 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E439BF1A21212A9D_A0C509444D86D076_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E439BF1A21212A9D_F9F7B2FD87445509_OFFSET))(this);
	}
};
