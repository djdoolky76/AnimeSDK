#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

namespace System { template <typename T> class Action_1; }

#define A08E580A252D1747_E94400D7AB1C8C0F_FFF0DEE27CA14CC9_OFFSET UNITYSDK_OFFSET(0x8C8C6D0)
#define A08E580A252D1747_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x8C8C680)
#define A08E580A252D1747_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x8C8C6C0)

inline static constexpr unsigned int A08E580A252D1747_E94400D7AB1C8C0F_TypeDefinitionIndex = 20836;

class A08E580A252D1747_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Action_1<::miHoYo::HYG::VFXHandle>** StaticGet_BA97B9E1DD4CFD77()
	{
		return (::System::Action_1<::miHoYo::HYG::VFXHandle>**)Il2CppClass::FromTypeDefinitionIndex(A08E580A252D1747_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x7B78, 2);
	}
	static ::A08E580A252D1747_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::A08E580A252D1747_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(A08E580A252D1747_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x7B80, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A08E580A252D1747_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A08E580A252D1747_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void FFF0DEE27CA14CC9(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + A08E580A252D1747_E94400D7AB1C8C0F_FFF0DEE27CA14CC9_OFFSET))(this, E60C781D5FF2FD9B);
	}
};
