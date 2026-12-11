#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NoiseLevel.h"

namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class NoiseAttenuationCfg; }

#define A78CCF5D1AD72CAB_E94400D7AB1C8C0F_A1CB4212619ADA89_OFFSET UNITYSDK_OFFSET(0x89AB7C0)
#define A78CCF5D1AD72CAB_E94400D7AB1C8C0F_A59D270260D65B88_OFFSET UNITYSDK_OFFSET(0x89AB810)
#define A78CCF5D1AD72CAB_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x89AB770)
#define A78CCF5D1AD72CAB_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x89AB7B0)

inline static constexpr unsigned int A78CCF5D1AD72CAB_E94400D7AB1C8C0F_TypeDefinitionIndex = 20016;

class A78CCF5D1AD72CAB_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::A78CCF5D1AD72CAB_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::A78CCF5D1AD72CAB_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(A78CCF5D1AD72CAB_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6DE0, 2);
	}
	static ::System::Func_1<::miHoYo::HYG::NoiseAttenuationCfg*>** StaticGet_FB6934DF2BB3750F()
	{
		return (::System::Func_1<::miHoYo::HYG::NoiseAttenuationCfg*>**)Il2CppClass::FromTypeDefinitionIndex(A78CCF5D1AD72CAB_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6DE8, 2);
	}
	static ::System::Func_1<::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::NoiseLevel>*>** StaticGet_F5C73CEC1121D1D9()
	{
		return (::System::Func_1<::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::NoiseLevel>*>**)Il2CppClass::FromTypeDefinitionIndex(A78CCF5D1AD72CAB_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6DF0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A78CCF5D1AD72CAB_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A78CCF5D1AD72CAB_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::NoiseAttenuationCfg* A1CB4212619ADA89()
	{
		return ((::miHoYo::HYG::NoiseAttenuationCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + A78CCF5D1AD72CAB_E94400D7AB1C8C0F_A1CB4212619ADA89_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::NoiseLevel>* A59D270260D65B88()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::NoiseLevel>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A78CCF5D1AD72CAB_E94400D7AB1C8C0F_A59D270260D65B88_OFFSET))(this);
	}
};
