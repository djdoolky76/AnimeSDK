#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace miHoYo::HYG::Entities { class FishingBuffValueData; }

#define EDCFF9A3AC2EA124_E94400D7AB1C8C0F_AAAF000D3DDB6020_OFFSET UNITYSDK_OFFSET(0xA1D5830)
#define EDCFF9A3AC2EA124_E94400D7AB1C8C0F_E111F8026374C2E8_OFFSET UNITYSDK_OFFSET(0xA1D5850)
#define EDCFF9A3AC2EA124_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA1D57E0)
#define EDCFF9A3AC2EA124_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA1D5820)

inline static constexpr unsigned int EDCFF9A3AC2EA124_E94400D7AB1C8C0F_TypeDefinitionIndex = 24124;

class EDCFF9A3AC2EA124_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Func_2<::miHoYo::HYG::Entities::FishingBuffValueData*, ::System::Single>** StaticGet_FD5F11A87520B7F0()
	{
		return (::System::Func_2<::miHoYo::HYG::Entities::FishingBuffValueData*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(EDCFF9A3AC2EA124_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9EF0, 2);
	}
	static ::System::Func_2<::miHoYo::HYG::Entities::FishingBuffValueData*, ::System::Single>** StaticGet_A404008FDBAA1FB6()
	{
		return (::System::Func_2<::miHoYo::HYG::Entities::FishingBuffValueData*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(EDCFF9A3AC2EA124_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9EF8, 2);
	}
	static ::EDCFF9A3AC2EA124_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::EDCFF9A3AC2EA124_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(EDCFF9A3AC2EA124_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9F00, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EDCFF9A3AC2EA124_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDCFF9A3AC2EA124_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Single AAAF000D3DDB6020(::miHoYo::HYG::Entities::FishingBuffValueData* E195662459BB85EA)
	{
		return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::Entities::FishingBuffValueData*))((::PBYTE)hIl2Cpp + EDCFF9A3AC2EA124_E94400D7AB1C8C0F_AAAF000D3DDB6020_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single E111F8026374C2E8(::miHoYo::HYG::Entities::FishingBuffValueData* E195662459BB85EA)
	{
		return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::Entities::FishingBuffValueData*))((::PBYTE)hIl2Cpp + EDCFF9A3AC2EA124_E94400D7AB1C8C0F_E111F8026374C2E8_OFFSET))(this, E195662459BB85EA);
	}
};
