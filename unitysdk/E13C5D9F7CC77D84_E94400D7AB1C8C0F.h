#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define E13C5D9F7CC77D84_E94400D7AB1C8C0F_FF048C7FE1B1770F_OFFSET UNITYSDK_OFFSET(0xAF228C0)
#define E13C5D9F7CC77D84_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xAF22890)
#define E13C5D9F7CC77D84_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xAF228B0)

inline static constexpr unsigned int E13C5D9F7CC77D84_E94400D7AB1C8C0F_TypeDefinitionIndex = 727;

class E13C5D9F7CC77D84_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_3<::System::Boolean, ::System::UInt64, ::System::UInt64>** StaticGet_E11415C0493E80D4()
	{
		return (::System::Action_3<::System::Boolean, ::System::UInt64, ::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(E13C5D9F7CC77D84_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB7D0, 2);
	}
	static ::E13C5D9F7CC77D84_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E13C5D9F7CC77D84_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E13C5D9F7CC77D84_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB7D8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E13C5D9F7CC77D84_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E13C5D9F7CC77D84_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void FF048C7FE1B1770F(::System::Boolean F26E7B06638D0199, ::System::UInt64 FACD45542242DFC4, ::System::UInt64 AA2F19F44D26F130)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + E13C5D9F7CC77D84_E94400D7AB1C8C0F_FF048C7FE1B1770F_OFFSET))(this, F26E7B06638D0199, FACD45542242DFC4, AA2F19F44D26F130);
	}
};
