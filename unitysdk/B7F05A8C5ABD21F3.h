#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }

#define B7F05A8C5ABD21F3_BB9EF5A0364409CB_OFFSET UNITYSDK_OFFSET(0x8E55B50)
#define B7F05A8C5ABD21F3_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x8E55E80)
#define B7F05A8C5ABD21F3_E869D76686BC1CD5_OFFSET UNITYSDK_OFFSET(0x8E55F90)
#define B7F05A8C5ABD21F3_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0x8E55B60)
#define B7F05A8C5ABD21F3_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0x8E56130)
#define B7F05A8C5ABD21F3__CTOR_OFFSET UNITYSDK_OFFSET(0x8E56280)

inline static constexpr unsigned int B7F05A8C5ABD21F3_TypeDefinitionIndex = 21535;

class B7F05A8C5ABD21F3 : public ::miHoYo::HYG::GlobalManager
{
public:
	static ::System::Boolean* StaticGet_ADA8833062D89261()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(B7F05A8C5ABD21F3_TypeDefinitionIndex)->GetStaticField(0x64D1, 1);
	}
	// static const ::System::Int32 F5BCA46259FB3EA0 = 0xA; // 0x0
	::System::Collections::Generic::List_1<::System::Object*>* B129F3F64B36B2E6; // 0x18
	::UnityEngine::Camera* FE568594E2B9A68B; // 0x20
	::System::Int32 A86D064E83E40CA6; // 0x28
	::System::Int32 ED74B294A648A2E3; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7F05A8C5ABD21F3__CTOR_OFFSET))(this);
	}

	::System::Void BB9EF5A0364409CB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7F05A8C5ABD21F3_BB9EF5A0364409CB_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7F05A8C5ABD21F3_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7F05A8C5ABD21F3_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void E869D76686BC1CD5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7F05A8C5ABD21F3_E869D76686BC1CD5_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7F05A8C5ABD21F3_F86C5D467503C278_OFFSET))(this);
	}
};
