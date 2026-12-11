#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"
#include "unitysdk/E1A3F387703394E3.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class GameObject; }

#define B007401A7992034E_A052C9CC7E9D99D8_OFFSET UNITYSDK_OFFSET(0xC3ADFC0)
#define B007401A7992034E_AC34D5A3494A9084_OFFSET UNITYSDK_OFFSET(0xC3ADAB0)
#define B007401A7992034E_B01F19D786674215_OFFSET UNITYSDK_OFFSET(0xC3ADE90)
#define B007401A7992034E_B1DF2356398DCBDE_OFFSET UNITYSDK_OFFSET(0xC3ADBA0)
#define B007401A7992034E_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xC3AE2D0)
#define B007401A7992034E_F0F8E37B5C3C1891_OFFSET UNITYSDK_OFFSET(0xC3ADA10)
#define B007401A7992034E_F25929969322D590_OFFSET UNITYSDK_OFFSET(0xC3AE370)
#define B007401A7992034E_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xC3AD900)
#define B007401A7992034E__CTOR_OFFSET UNITYSDK_OFFSET(0xC3AD9A0)

inline static constexpr unsigned int B007401A7992034E_TypeDefinitionIndex = 12626;

class B007401A7992034E : public ::miHoYo::HYG::GlobalManager
{
public:
	::System::Collections::Generic::Queue_1<::System::UInt32>* AF19505D5EAD713C; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* AE1A4AFA57355B02; // 0x20
	::System::UInt32 AEBAADB699958DBA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B007401A7992034E__CTOR_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B007401A7992034E_F86C5D467503C278_OFFSET))(this);
	}

	::System::UInt32 F0F8E37B5C3C1891()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + B007401A7992034E_F0F8E37B5C3C1891_OFFSET))(this);
	}

	::System::Boolean AC34D5A3494A9084(::E1A3F387703394E3 F879317972E7450D)
	{
		return ((::System::Boolean(*)(::PVOID, ::E1A3F387703394E3))((::PBYTE)hIl2Cpp + B007401A7992034E_AC34D5A3494A9084_OFFSET))(this, F879317972E7450D);
	}

	::System::Void B1DF2356398DCBDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B007401A7992034E_B1DF2356398DCBDE_OFFSET))(this);
	}

	::System::Void B01F19D786674215(::E1A3F387703394E3 F879317972E7450D)
	{
		return ((::System::Void(*)(::PVOID, ::E1A3F387703394E3))((::PBYTE)hIl2Cpp + B007401A7992034E_B01F19D786674215_OFFSET))(this, F879317972E7450D);
	}

	::E1A3F387703394E3 A052C9CC7E9D99D8(::System::String* F3750C4E81B54C2E, ::System::Action_2<::System::Boolean, ::UnityEngine::GameObject*>* BD03FD58C417D71E)
	{
		return ((::E1A3F387703394E3(*)(::PVOID, ::System::String*, ::System::Action_2<::System::Boolean, ::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + B007401A7992034E_A052C9CC7E9D99D8_OFFSET))(this, F3750C4E81B54C2E, BD03FD58C417D71E);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B007401A7992034E_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void F25929969322D590(::E1A3F387703394E3 F879317972E7450D, ::System::Boolean B9311612D639ADA1)
	{
		return ((::System::Void(*)(::PVOID, ::E1A3F387703394E3, ::System::Boolean))((::PBYTE)hIl2Cpp + B007401A7992034E_F25929969322D590_OFFSET))(this, F879317972E7450D, B9311612D639ADA1);
	}
};
